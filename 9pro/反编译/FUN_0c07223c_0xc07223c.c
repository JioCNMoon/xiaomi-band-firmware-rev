// FUN_0c07223c @ 0xc07223c  (thumb)

void FUN_0c07223c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar2 = param_1[2];
    do {
      uVar1 = (uint)*(byte *)(param_1 + 1);
      if (param_2 < uVar1) {
        iVar2 = iVar2 - param_2;
        *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) - (char)param_2;
        *(char *)((int)param_1 + 5) = (char)param_2 + *(char *)((int)param_1 + 5);
        piVar3 = param_1;
        break;
      }
      piVar3 = (int *)*param_1;
      iVar2 = iVar2 - uVar1;
      param_2 = param_2 - uVar1;
      if (piVar3 == (int *)0x0) {
        if (iVar2 != 0) {
          param_1 = (int *)FUN_0c064b8a(0x2c5e64a7,0x55,0,uVar1,param_4);
        }
        *(short *)(param_1 + 1) = (short)iVar2;
        piVar3 = param_1;
        break;
      }
      FUN_0c0720f4();
      param_1 = piVar3;
    } while (param_2 != 0);
    piVar3[2] = iVar2;
  }
  return;
}


