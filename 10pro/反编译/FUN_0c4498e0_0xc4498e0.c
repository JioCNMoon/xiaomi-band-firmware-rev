// FUN_0c4498e0 @ 0xc4498e0  (thumb)

int FUN_0c4498e0(void)

{
  int iVar1;
  int iVar2;
  undefined1 *in_r3;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x0c4c81e0();
  if (iVar1 != 0) {
    func_0x0c4c8628(iVar1,0x146,0xd2);
    *(undefined1 *)(unaff_r7 + 6) = 0x26;
    *(undefined2 *)(unaff_r7 + 4) = 0x2626;
    func_0x0c4c8cb8(iVar1,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8500(iVar1,0x24,0);
    func_0x0c4c8770(iVar1,0);
    func_0x0c4c7fe8(iVar1,0);
    func_0x0c4c89c0(iVar1,0);
    func_0x0c4c7c60(iVar1,0);
    func_0x0c4c80a0(iVar1,0);
    func_0x0c4c93c0(iVar1,0);
    func_0x0c4c91b0(iVar1,0x10);
    func_0x0c4c8960(iVar1,0x4000);
    func_0x0c4c8898(iVar1,6,0);
    iVar2 = FUN_0c9dcbec(iVar1,2);
    if (iVar2 != 0) {
      func_0x0c4c8960(iVar2,0x4000);
      func_0x0c4c8628(iVar2,0x146,0xd2);
      func_0x0c4c8500(iVar2,0x24,0);
      func_0x0c4c8770(iVar2,0);
      func_0x0c4c8090(iVar2);
      if (unaff_r6 != 0x3921) {
        FUN_0c9dcad8(iVar2,1);
      }
      FUN_0c9dce0c(iVar2);
      FUN_0c9dce68(iVar2,1);
      FUN_0c9dce74(iVar2);
      FUN_0c9dce68(iVar2,0);
      *in_r3 = 0;
      func_0x0c4c83f0(iVar2,&UNK_0c5092f5,5);
      *(int *)(iVar2 + 0x18) = unaff_r6;
      return iVar1;
    }
    func_0x0c4c8de8(iVar1);
  }
  return 0;
}


