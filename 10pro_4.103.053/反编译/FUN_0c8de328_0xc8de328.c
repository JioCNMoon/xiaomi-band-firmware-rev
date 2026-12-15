// FUN_0c8de328 @ 0xc8de328  (thumb)

void FUN_0c8de328(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c19dba8(param_2,0xffffffff,0,param_2,param_4);
  uVar1 = FUN_0ca9d9fc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


