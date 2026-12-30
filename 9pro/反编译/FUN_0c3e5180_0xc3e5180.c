// FUN_0c3e5180 @ 0xc3e5180  (thumb)

undefined4 FUN_0c3e5180(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 4), iVar2 == 0)) {
    uVar1 = 0x16;
  }
  else {
    fVar3 = (float)FUN_0c3e4fe8((float)(longlong)*(int *)(param_2 + 8) / 1000.0);
    pl_PL(iVar2,(int)(short)(int)(fVar3 * *(float *)(param_2 + 4) * 10.0 + 0.5));
    uVar1 = 0;
  }
  return uVar1;
}


