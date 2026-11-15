//  @ 0xc2c0538  (thumb)

void FUN_0c2c0538(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c3bdbdc();
  *(undefined4 *)(param_2 + 8) = uVar1;
  FUN_0c2c02b0();
  if (iRam200cfe24 != 0) {
    func_0x0c3be6bc(*(undefined4 *)(param_2 + 8),1);
    FUN_0c2a5a98(*(undefined4 *)(param_2 + 8));
    func_0x0c1baf58(*(undefined4 *)(param_2 + 8),0x148,0x27d1);
    func_0x0c1f0074(*(undefined4 *)(param_2 + 8),0);
    func_0x0c1bafe2(*(undefined4 *)(param_2 + 8),1,4,0);
  }
  return;
}


