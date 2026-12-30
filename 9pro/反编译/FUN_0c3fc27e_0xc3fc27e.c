// FUN_0c3fc27e @ 0xc3fc27e  (thumb)

int FUN_0c3fc27e(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5,
                byte *param_6)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  
  if ((((param_3 == (float *)0x0) || (param_4 == (float *)0x0)) || (param_5 == 0)) ||
     (param_6 == (byte *)0x0)) {
    iVar2 = 1;
  }
  else {
    uVar1 = (uint)*param_6;
    bVar3 = 0;
    while( true ) {
      if ((int)(uVar1 - 1) <= (int)(uint)bVar3) break;
      iVar2 = bVar3 + 1;
      *(float *)(param_5 + iVar2 * 4 + -4) = param_3[iVar2];
      bVar3 = bVar3 + 1;
    }
    fVar5 = *param_4;
    for (iVar2 = uVar1 << 2; *(float *)(param_5 + (uVar1 + 0x3fffffff) * 4) = fVar5, iVar2 != 0;
        iVar2 = iVar2 + -4) {
      fVar4 = *param_3;
      param_3 = param_3 + 1;
      fVar5 = fVar5 + -*(float *)(*(int *)(param_6 + 4) + iVar2) * fVar4;
    }
  }
  return iVar2;
}


