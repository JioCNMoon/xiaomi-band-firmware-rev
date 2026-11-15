// bluelet_hidd_connect @ 0xc052a08  (thumb)

undefined4 bluelet_hidd_connect(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_4 = *(int *)(param_1 + 0x24), param_4 == 0)) ||
     (param_3 == (uint *)0x0)) {
    param_3 = (uint *)0x0;
    param_1 = func_0x0c064b8a(0x2c5dc1d0,0x5a4);
  }
  if (*(char *)(param_4 + 0x1077) == '\0') {
    fVar2 = 1e+06 / (float)*param_3;
    fVar1 = 1000.0;
    if ((fVar2 == 1000.0 || fVar2 < 1000.0 != NAN(fVar2)) &&
       (fVar1 = fVar2, (int)((uint)(fVar2 < 5.0) << 0x1f) < 0)) {
      fVar1 = 5.0;
    }
    fVar1 = 1e+06 / (float)((uint)(0.0 < fVar1) * (int)fVar1);
    uVar3 = (uint)(0.0 < fVar1) * (int)fVar1;
    *param_3 = uVar3;
    if ((uVar3 - *(int *)(param_1 + 0x28) != 0) &&
       (*(uint *)(param_1 + 0x28) = uVar3, *(char *)(param_1 + 0x35) != '\0')) {
      *(undefined1 *)(param_4 + 0x1078) = 1;
    }
  }
  return 0;
}


