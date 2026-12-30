// FUN_0c5c3400 @ 0xc5c3400  (thumb)

void FUN_0c5c3400(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbf0bd8,0x2cbae980,0x2cd40814);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d530,0x2cb8629c,0x2cd40814);
    return;
  }
  uRam20120368 = *param_3;
  uRam2012036c = param_3[1];
  iVar1 = FUN_0c5c082c();
  if (iVar1 != 0) {
    iRam20120364 = iVar1 + 8;
    iRam20120360 = param_2;
    FUN_0c5c315c(param_2);
    return;
  }
  FUN_0c130d20(3,0x2cbf0e8c,0x2cb92d88,0x2cd40814);
  return;
}


