// app_widget_on_pause @ 0xc10ab7c  (thumb)

int app_widget_on_pause(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  do {
    iVar8 = *(int *)(param_1 + 0x24);
    if ((iVar8 == 0) || (uVar9 = *(uint *)(iVar8 + 8), uVar9 < param_2)) {
      return param_3;
    }
    iVar3 = param_3;
    if ((*(char *)(iVar8 + 6) != '\0') && (param_3 != -1)) {
      uVar6 = *(uint *)(param_1 + 0x20);
      iVar10 = param_2 - uVar6;
      if (param_3 == 0) {
        iVar2 = calendar_get_info_data(param_1,uVar9,*(int *)(param_1 + 0x10) + 0x38);
        if (iVar2 == 0) {
          uVar6 = (uint)*(byte *)(uVar9 + 8);
          iVar3 = 0;
          if ((uVar6 != 1) && (param_3 = uVar6 << 0x1c, param_3 != 0)) {
            on_destroy(param_1,uVar9,0x2c64c1ea);
            goto LAB_0c10ac3e;
          }
        }
        else {
          FUN_0c105bee(param_1,0);
        }
      }
      else {
LAB_0c10ac3e:
        func_0x0c0f8afc(param_1,param_3);
        iVar2 = calendar_get_info_data(param_1,uVar9,uVar9 + 0x10);
        iVar3 = param_3;
        if (iVar2 != 0) {
          iVar2 = (uVar9 + 0x20) - uVar6;
          iVar3 = func_0x0c0f8b98(param_1,&UNK_0c185bef,0,iVar2,0);
          if (iVar3 != 0) {
            if (param_3 == -2) goto LAB_0c10abd8;
            func_0x0c0f8048(param_1,0x2c64c216);
          }
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + iVar2;
          iVar3 = param_3;
        }
      }
LAB_0c10abd8:
      param_2 = iVar10 + *(int *)(param_1 + 0x20);
    }
    iVar10 = *(int *)(iVar8 + 0x10);
    **(int **)(iVar8 + 0x14) = iVar10;
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
    }
    puVar7 = *(undefined4 **)(iVar8 + 8);
    uVar4 = puVar7[1];
    *(undefined4 *)(iVar8 + 0x10) = *puVar7;
    *(undefined4 *)(iVar8 + 0x14) = uVar4;
    bVar1 = *(byte *)(puVar7 + 2);
    *(byte *)(iVar8 + 0x18) = bVar1;
    *(int *)(iVar8 + 8) = iVar8 + 0x10;
    bVar5 = *(byte *)(iVar8 + 5);
    bVar11 = (bVar5 & 0x18) == 0;
    if (bVar11) {
      bVar5 = bVar5 | 0x20;
    }
    if (bVar11) {
      *(byte *)(iVar8 + 5) = bVar5;
    }
    param_3 = iVar3;
    if ((((int)((uint)bVar1 << 0x19) < 0) && ((int)((uint)*(byte *)(iVar8 + 5) << 0x1a) < 0)) &&
       ((*(byte *)(*(int *)(iVar8 + 0x10) + 5) & 0x18) != 0)) {
      func_0x0c0f80b4(param_1,iVar8);
    }
  } while( true );
}


