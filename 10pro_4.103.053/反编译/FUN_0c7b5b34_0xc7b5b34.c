// FUN_0c7b5b34 @ 0xc7b5b34  (thumb)

void FUN_0c7b5b34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_50 [64];
  
  iVar1 = func_0x0c596b58();
  uVar2 = func_0x0c596428(param_2);
  if (((-1 < (int)uVar2) && (iVar1 != 0)) && ((uVar2 & 0xff) - 1 < 8)) {
    func_0x0c596e18(auStack_50,0,0x40);
    FUN_0ca46938(auStack_50,0x40,0x2cc9ba48,uVar2 & 0xff);
    func_0x0c5963e8(iVar1,auStack_50);
  }
  return;
}


