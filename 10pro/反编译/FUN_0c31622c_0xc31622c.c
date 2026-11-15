// FUN_0c31622c @ 0xc31622c  (FUN_0c3a2658)

undefined4 FUN_0c31622c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb5cfbc,0x2cd01018,0x198,0);
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x20) = 1;
      func_0x0c1450b4(*(undefined4 *)(iVar2 + 0x1c));
      func_0x0c144c48(*(undefined4 *)(iVar2 + 0x1c),0);
      func_0x0c144de4(iVar2);
      func_0x0c138ff8(iVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}


