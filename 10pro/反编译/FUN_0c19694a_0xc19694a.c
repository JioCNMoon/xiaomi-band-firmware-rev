// FUN_0c19694a @ 0xc19694a  (thumb)

int FUN_0c19694a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar6;
  
  iVar1 = FUN_0c194908(unaff_r7 + 4,param_1);
  if (((iVar1 == 0) && (iVar1 = FUN_0c1949dc(unaff_r7 + 4), iVar1 == 0)) &&
     (iVar1 = FUN_0c194a78(unaff_r7 + 4), iVar1 == 0)) {
    iVar1 = FUN_0c194a78(unaff_r7 + 4);
    puVar6 = (undefined4 *)(unaff_r7 + 0x10);
    if ((iVar1 == 0) && (iVar2 = FUN_0c194ad8(unaff_r7 + 4,puVar6), iVar1 = iVar2, iVar2 == 0)) {
      if (unaff_r8 < 0x11) {
        func_0x0c4c8db0();
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
        *unaff_r6 = *puVar6;
        unaff_r6[1] = uVar3;
        unaff_r6[2] = uVar4;
        unaff_r6[3] = uVar5;
        iVar1 = FUN_0c1949dc(unaff_r7 + 4);
        if (((iVar1 == 0) && (iVar1 = FUN_0c194a78(unaff_r7 + 4,puVar6,0x10), iVar1 == 0)) &&
           ((iVar1 = FUN_0c194a78(unaff_r7 + 4), iVar1 == 0 &&
            ((iVar1 = FUN_0c194a78(unaff_r7 + 4), iVar1 == 0 &&
             (iVar1 = FUN_0c194ad8(unaff_r7 + 4,puVar6), iVar1 == 0)))))) {
          func_0x0c4c8db0(unaff_r6 + 4,puVar6);
          iVar1 = iVar2;
        }
      }
    }
  }
  FUN_0c194808(unaff_r7 + 4);
  FUN_0c1996f0(unaff_r7 + 0x10,0x10);
  return iVar1;
}


