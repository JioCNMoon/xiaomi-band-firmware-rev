// addAsyncCallbacks @ 0xc4eb144  (FUN_0c3a2658)

undefined4 addAsyncCallbacks(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = (uint)*(byte *)(param_3 + 0xaa);
  puVar3 = *(undefined4 **)(param_3 + 0x50);
  if (uVar2 - 1 < 10) {
    pbVar1 = (byte *)func_0x0c4cb35c(uVar2);
    if ((pbVar1 == (byte *)0x0) || (10 < *pbVar1)) {
      func_0x0c130d20(3,0x2cbbc408,0x2cb7aa24,0x2cd2b06c,uVar2);
    }
    else if (*(int *)((uint)*pbVar1 * 4 + 0x2cd2b0b4) != 0) {
      return 0;
    }
  }
  func_0x0c4ce424(*puVar3,0x50);
  return 0;
}


