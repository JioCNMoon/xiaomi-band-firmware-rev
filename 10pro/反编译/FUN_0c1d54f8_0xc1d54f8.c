// FUN_0c1d54f8 @ 0xc1d54f8  (thumb)

/* WARNING: Instruction at (ram,0x0c1d5648) overlaps instruction at (ram,0x0c1d5646)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1d54f8(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined1 auStack_68 [28];
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_28;
  uint uStack_24;
  undefined8 *puStack_20;
  
  if (param_4 == -8) {
LAB_0c1d5554:
    uVar10 = CONCAT44(param_4,param_3);
    *param_3 = *param_3 + 1;
  }
  else {
    if ((param_4 == -1) && (*(short *)((int)param_3 + 6) == 7)) {
      param_4 = param_3[9];
      param_3 = (int *)param_3[8];
      if (param_4 == -8) goto LAB_0c1d5554;
    }
    uVar10 = ActResBP(param_1,0x2cb3ab70);
    iVar5 = (int)(uVar10 >> 0x20);
    if (iVar5 == 6) {
      return (int)uVar10;
    }
    if (iVar5 != -8) {
      uVar11 = FUN_0c1bdc28(param_1,0,(int)uVar10,iVar5);
      if (uVar10 < 0xfffffff500000000) {
        return (int)uVar11;
      }
      goto LAB_0c1d5582;
    }
  }
  iVar7 = (int)(uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar8 + 0xc);
  if ((*(byte *)(iVar8 + 0xb) & 0xc0) != 0xc0) {
    iVar5 = *(int *)(*(int *)(iVar3 + 0x34) +
                    (*(int *)(iVar3 + 0x24) - 1U & *(uint *)(iVar8 + 8) & 0x3fffffff) * 4);
    iVar6 = *(int *)(*(int *)(iVar3 + 0x38) + iVar5 * 4);
    while (iVar8 != iVar6) {
      if (iVar5 == 0) {
        uVar4 = 0;
        uVar11 = FUN_0c124180(0x2cb3a3ec,0xb02);
        puVar2 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
        iVar5 = (int)uVar11;
        uStack_48 = *puVar2;
        uStack_44 = puVar2[1];
        uStack_40 = puVar2[2];
        if (iVar7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iStack_4c = iVar7;
        if (uStack_24 == 0 && (0x7fffffff < uStack_28) <= uStack_24) {
          uVar11 = FUN_0c1ce93c();
          iVar3 = (int)uVar11;
          if (0 < iVar3) {
            uVar11 = FUN_0c1c7bf8(iVar5,(int)((ulonglong)uVar11 >> 0x20),uVar4,0xc1d59a8,uStack_28,
                                  uStack_24);
            if ((int)((ulonglong)uVar11 >> 0x20) == 6) {
              iVar3 = -1;
            }
            *puStack_20 = uVar11;
            return iVar3;
          }
          uVar11 = 0x300000000;
        }
        else {
          FUN_0c12a8bc(auStack_68,0x18,0x2cb4278c,0xc1d59a8,uStack_28,uStack_24);
          uVar1 = func_0x0c4c85b0(auStack_68);
          uVar11 = FUN_0c1d4b50(iVar5,auStack_68,uVar1);
          if ((int)((ulonglong)uVar11 >> 0x20) == 6) {
            iVar3 = -1;
            uVar11 = 0x300000000;
          }
          else {
            uVar11 = FUN_0c1b5b34(*(undefined4 *)(iVar5 + 0x10),(int)uVar11,1);
            iVar7 = (int)uVar11;
            if (iVar7 == 0) {
              iVar3 = -1;
              uVar11 = 0x300000000;
            }
            else {
              iVar3 = FUN_0c1ce93c(iVar5,(int)((ulonglong)uVar11 >> 0x20),uVar4,0xc1d59a8,iVar7);
              if (iVar3 < 1) {
                uVar11 = 0x300000000;
              }
              else {
                uVar11 = FUN_0c1c7794(iVar5,0,uVar4,0xc1d59a8,iVar7,uStack_24,uVar4,0xc1d59a8,0);
                if ((int)((ulonglong)uVar11 >> 0x20) == 6) {
                  iVar3 = -1;
                }
              }
              if (0xd3 < iVar7) {
                FUN_0c1b64b4(*(undefined4 *)(iVar5 + 0x10),iVar7);
              }
            }
          }
        }
        *puStack_20 = uVar11;
        return iVar3;
      }
      iVar5 = *(int *)(iVar6 + 0xc);
      iVar6 = *(int *)(*(int *)(iVar3 + 0x38) + iVar5 * 4);
    }
  }
  uVar11 = FUN_0c1d4e28(param_1,iVar5,1);
  uVar11 = FUN_0c1d2620(param_1,0x2cb3b354,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
LAB_0c1d5582:
  piVar9 = (int *)uVar10;
  iVar5 = *piVar9;
  *piVar9 = iVar5 + -1;
  if (0 < iVar5 + -1) {
    return (int)uVar11;
  }
  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),piVar9,
               (int)(uVar10 >> 0x20));
  return (int)uVar11;
}


