// FUN_0c5560dc @ 0xc5560dc  (thumb)

void FUN_0c5560dc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  uVar1 = FUN_0c130b08(param_1,0x40);
  uStack_28 = uVar1;
  auStack_24[0] = FUN_0c130b08(param_1 + 0x40);
  FUN_0c130d20(6,0x2cbd5000,0x2cbd4ddc,0x2cd367d0,uVar1,auStack_24[0]);
  FUN_0c12b54c(&uStack_28,4,1,param_2);
  FUN_0c12b54c(auStack_24,4,1,param_2);
  FUN_0c12b54c(param_1,1,uStack_28,param_2);
  FUN_0c12b54c(param_1 + 0x40,1,auStack_24[0],param_2);
  FUN_0c12b54c(param_1 + 0x80,4,1,param_2);
  FUN_0c12b54c(param_1 + 0x84,1,1,param_2);
  FUN_0c12b54c(param_1 + 0x88,4,*(undefined1 *)(param_1 + 0x84),param_2);
  return;
}


