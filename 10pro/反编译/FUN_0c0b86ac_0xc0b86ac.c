// FUN_0c0b86ac @ 0xc0b86ac  (thumb)

void FUN_0c0b86ac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 0x38) | 1;
  *(undefined4 *)(param_2 + 0x34) = 0x2cb39e50;
  *(byte *)(param_2 + 0x38) = bVar1;
  FUN_0c076018(param_2,2,0x2cb39e50,bVar1,param_4);
  FUN_0c076018(param_2,8);
  FUN_0c076018(param_2,0x400);
  FUN_0c0760c4(param_2,0x10);
  return;
}


