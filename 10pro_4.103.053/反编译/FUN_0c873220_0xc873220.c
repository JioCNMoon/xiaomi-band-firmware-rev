// FUN_0c873220 @ 0xc873220  (thumb)

void FUN_0c873220(float param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c597818(param_2,0xc873221);
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x1c), iVar1 != 0)) && (*(int *)(iVar1 + 4) != 0))
  {
    fVar2 = (float)(longlong)*(int *)(iVar1 + 0x34) +
            (float)(longlong)(*(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34)) * param_1 *
            0.0009765625;
    (*(code *)0x2c5ca5)(*(int *)(iVar1 + 4),(uint)(0.0 < fVar2) * (int)fVar2 & 0xff,0);
    return;
  }
  return;
}


