//  @ 0xc3036c4  (thumb)

int FUN_0c3036c4(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint uVar4;
  uint *unaff_r6;
  undefined2 *unaff_r7;
  uint *unaff_r8;
  int iVar5;
  byte in_CY;
  
  iVar5 = param_2 + param_3 + in_CY;
  if (CARRY4(param_2,param_3) || CARRY4(param_2 + param_3,(uint)in_CY)) {
    if ((*unaff_r8 & 0x40) != 0) {
      func_0x0c069e8c();
      return -0xb;
    }
    *(undefined4 *)(unaff_r7 + 2) = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *unaff_r7 = 0;
    *(undefined1 *)(unaff_r7 + 1) = 0;
    do {
      iVar5 = FUN_0c303566();
      if (iVar5 < 0) {
        func_0x0c03bfe0();
        return iVar5;
      }
      uVar4 = *(uint *)(unaff_r4 + 0x18);
      uVar2 = *(uint *)(unaff_r4 + 0x1c);
      uVar1 = *unaff_r6;
      uVar3 = unaff_r6[1];
      unaff_r5 = uVar4 + uVar1;
      iVar5 = uVar2 + uVar3 + CARRY4(uVar4,uVar1);
    } while (CARRY4(uVar2,uVar3) || CARRY4(uVar2 + uVar3,(uint)CARRY4(uVar4,uVar1)));
    func_0x0c03bfe0();
  }
  *(int *)(unaff_r4 + 0x18) = unaff_r5;
  *(int *)(unaff_r4 + 0x1c) = iVar5;
  FUN_0c2fa58c(unaff_r4 + 0x24,2,1);
  for (iVar5 = *(int *)(unaff_r4 + 0x10); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
    func_0x0c03caf8(iVar5);
  }
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  func_0x0c069e8c();
  return 8;
}


