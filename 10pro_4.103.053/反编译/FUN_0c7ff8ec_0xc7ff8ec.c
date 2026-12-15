// FUN_0c7ff8ec @ 0xc7ff8ec  (thumb)

void FUN_0c7ff8ec(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  FUN_0ca4ef40(6,0,0x2ccaa2e0,0x2cc85440,0x2cdea4e4,uVar1);
  FUN_0c8a9bc0(uVar1);
  if (iRam20114014 != 0) {
    func_0x0c596ec8();
    iRam20114014 = 0;
  }
  return;
}


