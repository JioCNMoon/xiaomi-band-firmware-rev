// FUN_0c4746b0 @ 0xc4746b0  (thumb)

void FUN_0c4746b0(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  
  FUN_0c473448(1);
  if (param_2 != 0) {
    pcVar1 = *(code **)((uint)bRam200d12c4 * 0xc + 0x2cd22980);
    uRam2011132c = 1;
    iRam20111334 = param_2;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_3);
    }
    FUN_0c130d20(6,0x2cba1670,0x2cba0f00,0x2cd2283c,1);
    bRam200d12c4 = 1;
    FUN_0c475034(param_3);
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba0f00,0x2cd228d4,0x2cbcd084);
  return;
}


