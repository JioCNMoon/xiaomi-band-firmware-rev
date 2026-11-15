// FUN_0c8f8558 @ 0xc8f8558  (FUN_0c3a2658)

void FUN_0c8f8558(int param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)func_0x0c2e2be8(*(undefined4 *)(param_1 + 8));
  fVar2 = (float)func_0x0c2e2c08(*(undefined4 *)(param_1 + 8),0);
  fVar3 = (float)func_0x0c2e2c08(*(undefined4 *)(param_1 + 8),2);
  *param_2 = (int)(fVar1 + fVar2 + fVar3);
  fVar1 = (float)func_0x0c2e2bf8(*(undefined4 *)(param_1 + 8));
  fVar2 = (float)func_0x0c2e2c08(*(undefined4 *)(param_1 + 8),1);
  fVar3 = (float)func_0x0c2e2c08(*(undefined4 *)(param_1 + 8),3);
  *param_3 = (int)(fVar1 + fVar2 + fVar3);
  return;
}


