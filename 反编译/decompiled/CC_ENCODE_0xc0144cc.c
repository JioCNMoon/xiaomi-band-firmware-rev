/* CC_ENCODE @ 0xc0144cc */

void CC_ENCODE(int param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  fVar1 = fRam0c014518;
  for (iVar3 = 0; iVar3 < param_1; iVar3 = iVar3 + 1) {
    if (*param_2 == 0.0) {
      *param_2 = fVar1;
    }
    uVar2 = func_0x0c0295b8(*param_2);
    uVar4 = func_0x0c029600(uVar2);
    uVar2 = func_0x0c029368((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    param_2 = param_2 + 1;
    *param_3 = uVar2;
    param_3 = param_3 + 1;
  }
  return;
}

