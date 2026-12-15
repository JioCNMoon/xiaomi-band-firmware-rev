// FUN_0c7a3604 @ 0xc7a3604  (thumb)

void FUN_0c7a3604(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [256];
  
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc99430,0x2cc966e4,0x2cde32dc);
    return;
  }
  uVar2 = **(undefined4 **)(param_1 + 8);
  FUN_0c7ad47c(uVar2,auStack_110,0x100);
  iVar1 = FUN_0ca53f70(auStack_110,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc99474,0x2cc966e4,0x2cde32dc,auStack_110);
    FUN_0c913794(auStack_110);
    func_0x0c595e08(auStack_110);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc9944c,0x2cc966e4,0x2cde32dc,uVar2);
  return;
}


