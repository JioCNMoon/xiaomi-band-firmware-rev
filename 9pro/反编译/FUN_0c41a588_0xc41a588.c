//  @ 0xc41a588  (thumb)

void FUN_0c41a588(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  puVar1 = (undefined4 *)-unaff_r6;
  *unaff_r4 = param_3 + 0xc41a58e;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r7;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = (int)param_4;
  unaff_r4[5] = unaff_r6;
  *param_4 = param_3 + 0xc41a58e;
  param_4[1] = (int)param_4;
  param_4[2] = (int)(unaff_r4 + 6);
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r6;
  param_4[5] = unaff_r7;
  func_0x0c18b3e0(4,0x2c76a06c,0x2c76a04e,0x45,0x2c76a06c,0x2c76a072,unaff_r4 + 6);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 0;
  puVar1[0x1f] = 0;
  puVar1[0x1c] = 0;
  puVar1[0x1d] = 0;
  puVar1[0x1e] = 0;
  (*(code *)0x27674d)(puVar1 + 4,0,0x60);
  return;
}


