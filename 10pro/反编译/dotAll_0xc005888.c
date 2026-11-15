// dotAll @ 0xc005888  (FUN_0c3a2658)

undefined4 dotAll(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 0x18);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    (*pcVar2)(param_1,4,param_2,pcVar2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}


