// FUN_0c38ee18 @ 0xc38ee18  (thumb)

void FUN_0c38ee18(float param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = (param_1 * 12.566371) / param_2;
  bVar1 = fVar2 < 60.0 == NAN(fVar2);
  *(undefined4 *)(param_5 + 0x54) = param_3;
  *(undefined4 *)(param_5 + 0x58) = param_4;
  *(float *)(param_5 + 0x4c) = (6.2831855 / param_2) * (6.2831855 / param_2);
  *(uint *)(param_5 + 0x50) =
       (uint)(fVar2 != 60.0 && bVar1) * 0x42700000 + (uint)(fVar2 == 60.0 || !bVar1) * (int)fVar2;
  *(undefined4 *)(param_5 + 0x60) = 0;
  *(undefined4 *)(param_5 + 0x5c) = 0;
  *(undefined4 *)(param_5 + 0x24) = 0xc38ed8d;
  return;
}


