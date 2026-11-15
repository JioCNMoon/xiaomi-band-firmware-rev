// FUN_0c4df578 @ 0xc4df578  (FUN_0c3a2658)

undefined4 FUN_0c4df578(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c9a39bc();
  func_0x0c9a39d8(uVar1,0x2cba5d94);
  uVar2 = func_0x0c3ff87c(0x2010cd18);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8628(uVar1,0x9a,0x32);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c83f0(uVar1,&UNK_0c59e51d,0x24,0);
  if (iRam20114be4 != 0) {
    *(undefined4 *)(iRam20114be4 + 0x20) = uVar1;
  }
  return uVar1;
}


