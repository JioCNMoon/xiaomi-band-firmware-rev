// FUN_0c259708 @ 0xc259708  (thumb)

void FUN_0c259708(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c10efdc(param_1,2,0);
  if (param_2 == 0) {
    FUN_0c10efdc(param_1,9,uVar1 & 0xffffffbf);
    return;
  }
  FUN_0c10efdc(param_1,9,uVar1 | 0x40);
  return;
}


