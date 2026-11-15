// pad_gap @ 0xc3b43b0  (thumb)

int pad_gap(int param_1,undefined4 param_2,uint *param_3,byte *param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar13;
  int iStack_3c;
  undefined8 uStack_38;
  
  piVar11 = *(int **)(param_1 + 0x68);
  lVar13 = func_0x0c0712f4(param_2);
  iVar3 = (int)((ulonglong)lVar13 >> 0x20);
  uVar1 = (uint)lVar13;
  bVar10 = 0;
  iStack_3c = 0;
  do {
    uVar9 = (uint)bVar10;
    if (*(byte *)(piVar11 + 1) <= uVar9) {
      return iStack_3c;
    }
    uStack_38 = 0;
    iVar4 = uVar9 * 0x34 + *piVar11;
    iVar6 = *(int *)(param_1 + 0x6c);
    puVar5 = (undefined8 *)(iVar6 + uVar9 * 0x10);
    if (param_5 == '\0') {
LAB_0c3b4488:
      iVar2 = func_0x0c44f250(piVar11,iVar4,puVar5,param_2,&uStack_38);
      if (iVar2 < 0) {
        if ((*(char *)(puVar5 + 1) == '\0') && (*(char *)((int)puVar5 + 9) == '\0')) {
LAB_0c3b446c:
          *param_3 = 0;
          param_3[1] = 0;
          *param_4 = bVar10;
          return iVar4;
        }
        *(undefined1 *)(puVar5 + 1) = 1;
      }
      else if (uStack_38 == 0) {
        if ((*(char *)(puVar5 + 1) == '\0') && (*(char *)((int)puVar5 + 9) == '\0'))
        goto LAB_0c3b446c;
      }
      else {
        *(int *)(iVar6 + uVar9 * 0x10) = (int)(lVar13 + uStack_38);
        *(int *)((int)puVar5 + 4) = (int)((ulonglong)(lVar13 + uStack_38) >> 0x20);
        *(undefined2 *)(puVar5 + 1) = 0;
        uVar9 = *param_3;
        uVar7 = param_3[1];
        if ((uVar9 == 0 && uVar7 == 0) ||
           ((int)((uStack_38._4_4_ - uVar7) - (uint)((uint)uStack_38 < uVar9)) < 0 !=
            (SBORROW4(uStack_38._4_4_,uVar7) !=
            SBORROW4(uStack_38._4_4_ - uVar7,(uint)((uint)uStack_38 < uVar9))))) {
          *(longlong *)param_3 = uStack_38;
          goto LAB_0c3b4460;
        }
      }
    }
    else {
      uVar7 = *(uint *)(iVar6 + uVar9 * 0x10);
      iVar2 = *(int *)((int)puVar5 + 4);
      if (((uVar7 == 0 && iVar2 == 0) || (*(char *)(puVar5 + 1) != '\0')) ||
         (*(char *)((int)puVar5 + 9) != '\0')) goto LAB_0c3b4488;
      if ((int)((iVar3 - iVar2) - (uint)(uVar1 < uVar7)) < 0 ==
          (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)(uVar1 < uVar7)))) {
        *puVar5 = 0;
        goto LAB_0c3b446c;
      }
      uVar8 = uVar7 - uVar1;
      uVar9 = (iVar2 - iVar3) - (uint)(uVar7 < uVar1);
      uVar12 = *param_3;
      uVar7 = param_3[1];
      if ((uVar12 == 0 && uVar7 == 0) ||
         ((int)((uVar9 - uVar7) - (uint)(uVar8 < uVar12)) < 0 !=
          (SBORROW4(uVar9,uVar7) != SBORROW4(uVar9 - uVar7,(uint)(uVar8 < uVar12))))) {
        *param_3 = uVar8;
        param_3[1] = uVar9;
LAB_0c3b4460:
        *param_4 = bVar10;
        iStack_3c = iVar4;
      }
    }
    bVar10 = bVar10 + 1;
  } while( true );
}


