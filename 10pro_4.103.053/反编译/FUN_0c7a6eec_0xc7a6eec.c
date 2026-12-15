// FUN_0c7a6eec @ 0xc7a6eec  (thumb)

undefined4 FUN_0c7a6eec(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_4 != 0) {
    piVar2 = (int *)0x20111640;
    iVar3 = 0;
    do {
      if (*piVar2 == 0) {
        return 0;
      }
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        iVar3 = iVar3 * 0x34 + 0x20111649;
        uVar1 = func_0x0c5975d8(iVar3);
        if (param_4 <= uVar1) {
          FUN_0ca4ef40(3,0,0x2cc99c30,0x2cc91f4c,0x2cde3b08);
          return 0;
        }
        FUN_0ca46938(param_3,param_4,0x2cbe8de4,iVar3);
        return 1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0xd;
    } while (iVar3 != 0x19);
  }
  return 0;
}


