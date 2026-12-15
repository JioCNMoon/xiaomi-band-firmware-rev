// FUN_0c8b10a8 @ 0xc8b10a8  (thumb)

undefined4 FUN_0c8b10a8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(auStack_118,0,0x100);
  iVar4 = param_1 + 8;
  FUN_0ca46938(auStack_118,0x100,0x2ccc5be8,
               *(undefined4 *)((uint)*(byte *)(param_1 + 0x88) * 4 + 0x20116fa0),iVar4,0x2ccc62bc);
  iVar1 = FUN_0c8d2ba4(auStack_118);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc6a7c,0x2cc66bd0,0x2cdfc1b4);
  }
  else {
    iVar2 = FUN_0c8afda0(iVar1,auStack_118,*(undefined1 *)(param_1 + 0x88));
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0xc4) != 0) {
        FUN_0c8adf90();
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
      uVar3 = FUN_0c8aebfc(iVar4);
      *(undefined4 *)(param_1 + 0xc4) = uVar3;
      FUN_0c8d2c18(iVar1);
      if (((*(int *)(iRam20116fbc + 0x48) == param_1) && (cRam20116fb4 != '\0')) &&
         (iRam20116fb8 != 0)) {
        FUN_0c8af53c();
      }
      return 0;
    }
    FUN_0c8d2c18(iVar1);
    FUN_0ca4ef40(3,0,0x2ccc6aa0,0x2cc66bd0,0x2cdfc1b4,iVar4);
  }
  return 0xffffffff;
}


