// bt_sal_spp_server_stop @ 0xc243815  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong bt_sal_spp_server_stop(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  ulonglong uVar9;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar9 = *(ulonglong *)(param_4 + 0x40);
  if (*(int *)(param_4 + 0x44) == 3) {
    uVar9 = func_0x0c23c92c(param_1,0xb,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58),
                            *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x5c),0xb);
    iVar3 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if (iVar3 != 6) {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      iStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
      iVar2 = func_0x0c22cc68(param_1,&uStack_40,param_4);
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_40);
      if (iVar2 == 0) {
        if (0 < iStack_2c) {
          iVar2 = 0;
          iVar8 = 0;
          do {
            while( true ) {
              puVar7 = (undefined4 *)(iStack_34 + iVar8);
              if ((int *)puVar7[2] != (int *)0x0) break;
              iVar4 = func_0x0c22cf24(param_1,&iStack_44,&piStack_48,param_4,
                                      *(undefined4 *)(iStack_34 + iVar8));
              if (iVar4 == 0) goto LAB_0c243646;
              if (iVar4 != 3) {
                func_0x0c22663c(param_1,iVar4,param_4,*puVar7);
                goto LAB_0c243772;
              }
              *(undefined1 *)(puVar7 + 1) = 0;
LAB_0c243628:
              iVar2 = iVar2 + 1;
              iVar8 = iVar8 + 0xc;
              if (iStack_2c <= iVar2) goto LAB_0c243678;
            }
            piStack_48 = (int *)puVar7[2];
            iStack_44 = param_4;
LAB_0c243646:
            if (piStack_48[3] != 0x7f) {
              *(undefined1 *)(puVar7 + 1) = 1;
              iVar4 = piStack_48[1];
              if (iVar4 == 0) {
                iVar4 = *(int *)(*(int *)(*(int *)(iStack_44 + 0x48) + 0x24) + *piStack_48 * 4);
              }
              puVar7[2] = iVar4;
              goto LAB_0c243628;
            }
            *(undefined1 *)(puVar7 + 1) = 2;
            iVar2 = iVar2 + 1;
            iVar8 = iVar8 + 0xc;
            puVar7[2] = *(undefined4 *)(*(int *)(iStack_44 + 0x10) + *piStack_48 * 8 + 4);
          } while (iVar2 < iStack_2c);
        }
LAB_0c243678:
        func_0x0c277130(iStack_34,iStack_2c,0xc,_DAT_0c243810,param_1);
        if (0 < iStack_2c) {
          if (iVar3 == -1) {
            iVar2 = 0;
            iVar8 = iStack_34;
            iVar4 = iStack_2c;
            do {
              puVar7 = (undefined4 *)(iVar8 + iVar2 * 0xc);
              if (*(char *)(puVar7 + 1) == '\x01') {
                piVar6 = (int *)puVar7[2];
                puVar7 = (undefined4 *)
                         func_0x0c23a698(param_1,piVar1,*(undefined4 *)(iVar8 + iVar2 * 0xc),0x26);
                if (puVar7 == (undefined4 *)0x0) goto LAB_0c243772;
                *piVar6 = *piVar6 + 1;
                *puVar7 = piVar6;
LAB_0c2436c6:
                iVar8 = iStack_34;
                iVar4 = iStack_2c;
              }
              else if (*(char *)(puVar7 + 1) == '\x02') {
                iVar8 = func_0x0c23a85c(param_1,iVar8,piVar1,0xffffffff,*puVar7,1,puVar7[2],6);
                if (-1 < iVar8) goto LAB_0c2436c6;
                (**(code **)(*(int *)(param_1 + 0x10) + 4))
                          (*(int *)(param_1 + 0x10) + 0x10,iStack_34);
                goto LAB_0c2437d8;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar4);
          }
          else {
            iVar2 = 0;
            iVar8 = iStack_34;
            iVar4 = iStack_2c;
            do {
              iVar5 = iVar8 + iVar2 * 0xc;
              if (*(char *)(iVar5 + 4) == '\x01') {
                piVar6 = *(int **)(iVar5 + 8);
                puVar7 = (undefined4 *)
                         func_0x0c23a698(param_1,piVar1,*(undefined4 *)(iVar8 + iVar2 * 0xc),0x26);
                if (puVar7 == (undefined4 *)0x0) goto LAB_0c243772;
                *piVar6 = *piVar6 + 1;
                *puVar7 = piVar6;
                iVar8 = iStack_34;
                iVar4 = iStack_2c;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar4);
          }
        }
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10);
        func_0x0c231374(param_1,0x80,1);
        func_0x0c2255e8(param_1,0xce,piVar1,iVar3,0xce);
        *(byte *)((int)piVar1 + 5) = *(byte *)((int)piVar1 + 5) & 0xfe;
        *(ulonglong *)(param_4 + 0x40) = uVar9;
        goto LAB_0c24359e;
      }
LAB_0c243772:
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_34);
      if (0xfffffff4ffffffff < uVar9) {
LAB_0c2437d8:
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          func_0x0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar3);
        }
      }
    }
    uVar9 = 0x600000000;
  }
  else {
LAB_0c24359e:
    if (0xfffffff4ffffffff < uVar9) {
      *(int *)uVar9 = *(int *)uVar9 + 1;
    }
  }
  return uVar9;
}


