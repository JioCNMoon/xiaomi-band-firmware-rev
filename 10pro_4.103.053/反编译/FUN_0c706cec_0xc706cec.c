// FUN_0c706cec @ 0xc706cec  (thumb)

/* WARNING: Possible PIC construction at 0x0c706d74: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c706d78) */

void FUN_0c706cec(int param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined2 *)(param_1 + 0x4c) = param_3;
  func_0x0c5968f0(*(undefined4 *)(param_1 + 0x34),0x4f000);
  iVar2 = FUN_0c909004(*(undefined2 *)(param_1 + 0x42),(int)*(char *)(param_1 + 0x44),1);
  iVar5 = *(int *)(param_1 + 0x48);
  if (iVar5 == 0) {
    sVar1 = *(short *)(param_1 + 0x42);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x42);
    if (*(ushort *)(param_1 + 0x4c) != 0) {
      uVar8 = 0;
      do {
        iVar6 = iVar5 + uVar8 * 8;
        if ((*(short *)(iVar5 + uVar8 * 8) == sVar1) &&
           (*(char *)(iVar6 + 2) == *(char *)(param_1 + 0x44))) {
          uVar7 = (int)*(char *)(iVar6 + 3) + iVar2 + 6 & 0xffff;
          if (*(int *)(iVar6 + 4) == 0xfa4238) {
            uVar4 = 0x1000;
          }
          else {
            if (*(int *)(iVar6 + 4) != 0x4788ff) goto LAB_0c706d32;
            uVar4 = 0x2000;
          }
          uVar3 = *(undefined4 *)(param_1 + 0x34);
          param_4 = uVar7;
          goto SUB_0c595f90;
        }
LAB_0c706d32:
        uVar8 = uVar8 + 1;
        if ((uint)*(ushort *)(param_1 + 0x4c) <= (uVar8 & 0xffff)) break;
        iVar5 = *(int *)(param_1 + 0x48);
      } while( true );
    }
  }
  if ((*(short *)(param_1 + 0x3c) != sVar1) ||
     (*(char *)(param_1 + 0x44) != *(char *)(param_1 + 0x3e))) {
    return;
  }
  uVar4 = 0x4000;
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  uVar7 = iVar2 + *(char *)(param_1 + 0x3f) + 6;
SUB_0c595f90:
  (*(code *)0x1c06d345)(uVar3,uVar7,uVar4,param_4);
  return;
}


