// FUN_0c112ce4 @ 0xc112ce4  (thumb)

int FUN_0c112ce4(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  
  iVar1 = FUN_0c126cd4(0x100);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    if (((*(ushort *)(*(int *)(param_1 + 0x10) + 0xe) & 0xf) == 3) &&
       (uVar11 = *(uint *)(iRam200b24d4 + 0x40) & 0x40, uVar11 == 0)) {
      iVar2 = FUN_0c10eec8(param_1,0xf,iVar1);
      if ((-1 < iVar2) && (iVar2 = FUN_0c112bf0(param_1,param_2,param_2), -1 < iVar2)) {
        lv_cache_entry_dec_ref(0x200c8528);
        iStack_28 = iVar1;
        uStack_24 = uVar11;
        iVar3 = FUN_0c12a184(iVar1,0,0,&iStack_2c,0x200eefb4);
        if ((iVar3 == 1) &&
           ((iVar3 = *(int *)(iStack_2c + 4), iVar3 != 0 &&
            (iVar7 = *(int *)(iVar3 + 4), iVar3 != iVar7)))) {
          iVar12 = *(int *)(param_2 + 6);
          do {
            iVar8 = *(int *)(iVar7 + -0x10);
            bVar13 = *(uint *)(iVar7 + -0x14) < *(uint *)(param_2 + 4);
            if ((int)((iVar8 - iVar12) - (uint)bVar13) < 0 ==
                (SBORROW4(iVar8,iVar12) != SBORROW4(iVar8 - iVar12,(uint)bVar13))) {
              iVar8 = *(int *)(iVar7 + -0x18);
              bVar13 = *(uint *)(param_2 + 8) < *(uint *)(iVar7 + -0x1c);
              iVar9 = *(int *)(param_2 + 10);
              if (((int)((iVar9 - iVar8) - (uint)bVar13) < 0 ==
                   (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar13))) &&
                 (((*param_2 == 1 || (*(short *)(iVar7 + -0x24) == 1)) &&
                  (*(int *)(param_2 + 0xc) != *(int *)(iVar7 + -0xc))))) {
                uVar4 = *(undefined4 *)(iVar7 + -0x20);
                uVar5 = *(undefined4 *)(iVar7 + -0x1c);
                uVar10 = *(undefined4 *)(iVar7 + -0x18);
                *(undefined4 *)param_2 = *(undefined4 *)(iVar7 + -0x24);
                *(undefined4 *)(param_2 + 2) = uVar4;
                *(undefined4 *)(param_2 + 4) = uVar5;
                *(undefined4 *)(param_2 + 6) = uVar10;
                uVar4 = *(undefined4 *)(iVar7 + -0x10);
                uVar5 = *(undefined4 *)(iVar7 + -0xc);
                uVar10 = *(undefined4 *)(iVar7 + -8);
                *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar7 + -0x14);
                *(undefined4 *)(param_2 + 10) = uVar4;
                *(undefined4 *)(param_2 + 0xc) = uVar5;
                *(undefined4 *)(param_2 + 0xe) = uVar10;
                goto LAB_0c112d62;
              }
            }
            iVar7 = *(int *)(iVar7 + 4);
          } while (iVar3 != iVar7);
        }
        *param_2 = 2;
LAB_0c112d62:
        FUN_0c12697c(0x200c8528);
        uVar11 = *(uint *)(param_2 + 8);
        if (*(int *)(param_2 + 10) == 0x7fffffff && uVar11 == 0xffffffff) {
          param_2[8] = 0;
          param_2[9] = 0;
          param_2[10] = 0;
          param_2[0xb] = 0;
        }
        else {
          uVar6 = uVar11 - *(uint *)(param_2 + 4);
          *(uint *)(param_2 + 8) = uVar6 + 1;
          *(uint *)(param_2 + 10) =
               ((*(int *)(param_2 + 10) - *(int *)(param_2 + 6)) -
               (uint)(uVar11 < *(uint *)(param_2 + 4))) + (uint)(0xfffffffe < uVar6);
        }
      }
    }
    else {
      iVar2 = -9;
    }
    FUN_0c126d28(iVar1);
  }
  return iVar2;
}


