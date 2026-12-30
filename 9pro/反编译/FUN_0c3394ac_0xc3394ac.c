// FUN_0c3394ac @ 0xc3394ac  (thumb)

int FUN_0c3394ac(void)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uStack_14;
  byte bStack_12;
  
  iVar2 = FUN_0c338dc8();
  if (iVar2 != 0) {
    uStack_14 = uRam2c6fc577;
    bStack_12 = 0;
    if (piRam200d4eac != (int *)0x0) {
      iVar2 = *piRam200d4eac;
      FUN_0c338af4(uRam200d4ea0);
      uVar1 = *(ushort *)(iVar2 + 0x48);
      uVar3 = uVar1 & 4;
      if ((uVar1 & 4) == 0) {
        bStack_12 = (byte)uVar3;
        uStack_14 = uVar3;
      }
      else {
        func_0x0c4349f0(&uStack_14,iVar2 + 0x43,3);
      }
      FUN_0c338b00(uRam200d4ea0);
    }
    iVar2 = (uint)(byte)uStack_14 + (uint)uStack_14._1_1_ * 0x100 + (uint)bStack_12 * 0x10000;
  }
  return iVar2;
}


