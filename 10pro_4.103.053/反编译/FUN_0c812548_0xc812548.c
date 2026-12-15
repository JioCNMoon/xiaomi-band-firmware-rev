// FUN_0c812548 @ 0xc812548  (thumb)

void FUN_0c812548(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (uVar1 = func_0x0c596428(param_2), *(int *)(iVar2 + 0x14) != 0)) {
    FUN_0ca46938(0x20114408,0x10,0x2cc51d84,uVar1 / 0xe10,(uVar1 % 0xe10) / 0x3c,uVar1 % 0x3c);
    func_0x0c595c20(*(undefined4 *)(iVar2 + 0x14),0x20114408);
    FUN_0ca4ef40(6,0,0x2ccad3ec,0x2ccac298,0x2cdeb414,uVar1,0x20114408);
  }
  return;
}


