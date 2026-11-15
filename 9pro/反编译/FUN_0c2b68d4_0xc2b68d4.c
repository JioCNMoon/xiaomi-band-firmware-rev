//  @ 0xc2b68d4  (thumb)

void FUN_0c2b68d4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  int *unaff_r8;
  
  uVar2 = *(undefined4 *)(*unaff_r8 + 0x14);
  if (unaff_r6 == 1) {
    *unaff_r5 = 2;
    func_0x0c1f02ec(uVar2);
    func_0x0c1bba44(*(undefined4 *)(*unaff_r8 + 0x18));
    FUN_0c2b67e4();
  }
  else {
    uVar3 = *(undefined4 *)(iRam200cf6d4 + 0x10);
    func_0x0c1f02ec(uVar2);
    iVar1 = iRam200cf6d4;
    func_0x0c0645e0(0x2c6d5be4);
    func_0x0c46aee8(iVar1,uVar3,&UNK_0c333e45,&UNK_0c33687d);
  }
  return;
}


