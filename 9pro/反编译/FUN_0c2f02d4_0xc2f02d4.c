// FUN_0c2f02d4 @ 0xc2f02d4  (thumb)

void FUN_0c2f02d4(float param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  float extraout_s0;
  undefined8 uVar2;
  int iStack_c;
  
  uVar2 = CONCAT44(param_3,param_2);
  if (param_3 == 0) {
    uVar2 = FUN_0c064b8a(0x2c6a6091,0xe9,0);
    param_1 = extraout_s0;
  }
  pcVar1 = *(code **)((int)((ulonglong)uVar2 >> 0x20) + 0x10);
  if (pcVar1 != (code *)0x0) {
    iStack_c = (uint)(0.0 < param_1) * (int)param_1;
    (*pcVar1)((int)uVar2,1,&iStack_c);
  }
  return;
}


