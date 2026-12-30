// FUN_0c6558d8 @ 0xc6558d8  (thumb)

void FUN_0c6558d8(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_0c65a310(0x8002);
    if (iVar1 == 0) {
      uRam20126f13 = 1;
      param_2 = 0;
    }
    else {
      param_2 = 0xff;
      uRam20126f13 = 0;
    }
  }
  *(short *)(param_1 + 1) = (short)param_2;
  uRam20126f0f = 0;
  FUN_0c65616c(*param_1);
  return;
}


