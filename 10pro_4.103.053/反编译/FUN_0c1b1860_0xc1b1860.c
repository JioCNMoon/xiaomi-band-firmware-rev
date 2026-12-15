// FUN_0c1b1860 @ 0xc1b1860  (thumb)

int FUN_0c1b1860(int param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  byte *pbVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  uint unaff_r6;
  undefined4 uVar5;
  int iVar6;
  int unaff_r10;
  int *piVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  if (param_3 < 0x29) {
    unaff_r10 = *(int *)(param_1 + 0x10);
    unaff_r6 = *(uint *)(unaff_r10 + 0x48) ^ param_3;
    if (param_3 != 0) {
      pbVar2 = param_2 + param_3;
      do {
        pbVar2 = pbVar2 + -1;
        unaff_r6 = unaff_r6 ^ (unaff_r6 >> 2) + unaff_r6 * 0x20 + (uint)*pbVar2;
      } while (param_2 != pbVar2);
    }
    iVar1 = *(int *)(unaff_r10 + 0x20);
    uVar3 = iVar1 - 1U & unaff_r6;
    iVar4 = *(int *)(*(int *)(unaff_r10 + 0x18) + uVar3 * 4);
    piVar7 = (int *)(*(int *)(unaff_r10 + 0x18) + uVar3 * 4);
    if (iVar4 != 0) {
      do {
        while (param_3 == *(byte *)(iVar4 + 7)) {
          iVar1 = FUN_0ca4ed90(param_2,iVar4 + 0x10,param_3);
          if (iVar1 == 0) {
            if ((*(byte *)(iVar4 + 5) & (*(byte *)(unaff_r10 + 0x4c) ^ 0x18)) == 0) {
              return iVar4;
            }
            *(byte *)(iVar4 + 5) = *(byte *)(iVar4 + 5) ^ 0x18;
            return iVar4;
          }
          iVar4 = *(int *)(iVar4 + 0xc);
          if (iVar4 == 0) goto LAB_0c1b1940;
        }
        iVar4 = *(int *)(iVar4 + 0xc);
      } while (iVar4 != 0);
LAB_0c1b1940:
      iVar1 = *(int *)(unaff_r10 + 0x20);
    }
    unaff_r4 = *(int *)(unaff_r10 + 0x1c);
    if (unaff_r4 < iVar1) goto LAB_0c1b18e2;
  }
  else {
    if (param_3 < 0xffffffeb) {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48);
      iVar1 = FUN_0c1aa54c(param_1,0x14,param_3 + 0x11);
      *(undefined4 *)(iVar1 + 8) = uVar5;
      *(undefined1 *)(iVar1 + 6) = 0;
      *(undefined1 *)(iVar1 + param_3 + 0x10) = 0;
      *(uint *)(iVar1 + 0xc) = param_3;
      func_0x0c595e30(iVar1 + 0x10,param_2,param_3);
      return iVar1;
    }
    FUN_0c1aca44();
    iVar1 = extraout_r1;
  }
  if (unaff_r4 == 0x7fffffff) {
    FUN_0c1aad10(param_1,1);
    iVar1 = *(int *)(unaff_r10 + 0x1c);
    if (iVar1 == 0x7fffffff) {
      uVar5 = 0xc1b19a9;
      uVar8 = FUN_0c1a6450(param_1,4);
      uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar6 = *(int *)((int)uVar8 + 0x10);
      iVar4 = uVar3 % 0x35 + 0x26;
      piVar7 = (int *)(iVar6 + iVar4 * 8);
      iVar1 = func_0x0c597140(uVar3,*(int *)(iVar6 + iVar4 * 8) + 0x10,0x35,
                              (int)((ulonglong)uVar3 * 0x3521cfb3 >> 0x20),iVar1,0x7fffffff,param_3,
                              unaff_r6,&uStack_28,param_2,param_1,uVar5);
      if (iVar1 != 0) {
        iVar1 = func_0x0c597140(uVar3,piVar7[1] + 0x10);
        if (iVar1 != 0) {
          piVar7[1] = *(int *)(iVar6 + iVar4 * 8);
          uVar5 = func_0x0c5975d8(uVar3);
          iVar1 = FUN_0c1b1860((int)uVar8,uVar3,uVar5);
          *(int *)(iVar6 + iVar4 * 8) = iVar1;
          return iVar1;
        }
        piVar7 = piVar7 + 1;
      }
      return *piVar7;
    }
    iVar1 = *(int *)(unaff_r10 + 0x20);
  }
  if (iVar1 < 0x20000000) {
    FUN_0c1b1490(param_1,iVar1 << 1);
    iVar1 = *(int *)(unaff_r10 + 0x20);
  }
  piVar7 = (int *)(*(int *)(unaff_r10 + 0x18) + (iVar1 - 1U & unaff_r6) * 4);
LAB_0c1b18e2:
  iVar1 = FUN_0c1aa54c(param_1,4,param_3 + 0x11);
  *(uint *)(iVar1 + 8) = unaff_r6;
  *(undefined1 *)(iVar1 + 6) = 0;
  *(undefined1 *)(iVar1 + param_3 + 0x10) = 0;
  func_0x0c595e30(iVar1 + 0x10,param_2,param_3);
  *(char *)(iVar1 + 7) = (char)param_3;
  *(int *)(iVar1 + 0xc) = *piVar7;
  *piVar7 = iVar1;
  *(int *)(unaff_r10 + 0x1c) = *(int *)(unaff_r10 + 0x1c) + 1;
  return iVar1;
}


