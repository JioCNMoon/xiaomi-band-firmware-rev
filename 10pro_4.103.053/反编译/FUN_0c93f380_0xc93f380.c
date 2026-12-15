// FUN_0c93f380 @ 0xc93f380  (thumb)

int FUN_0c93f380(undefined4 *param_1,int param_2)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  uVar1 = FUN_0ca27eb8(*param_1,param_2,param_2,0,0);
  return -(uint)((int)((ulonglong)uVar1 >> 0x20) != 0 || param_2 != (int)uVar1);
}


