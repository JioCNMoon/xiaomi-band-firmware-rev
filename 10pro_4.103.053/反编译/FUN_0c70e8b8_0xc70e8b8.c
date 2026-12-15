// FUN_0c70e8b8 @ 0xc70e8b8  (thumb)

int FUN_0c70e8b8(char *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7a70c,0x2cc7a6e8,0x2cdd5db8);
    iVar3 = -1;
  }
  else {
    iVar6 = param_2;
    FUN_0ca4ef40(6,0,0x2cc7a728,0x2cc7b4b4,0x2cdd5db8,param_2);
    if (param_2 < 1) {
      return 0;
    }
    iVar3 = 0;
    piVar1 = (int *)*piRam2010a26c;
    iVar4 = iVar3;
    piVar5 = piRam2010a26c + -0x1a;
    if (piRam2010a26c != (int *)0x2010a26c) {
      do {
        piVar2 = piVar1 + -0x1a;
        if (*param_1 == '\0') {
          FUN_0ca4ef40(3,0,0x2cc7a740,0x2cc7a4c0,0x2cdd5db8,iVar6);
        }
        iVar3 = func_0x0c5975d8(piVar5);
        func_0x0c595e00(param_1,0,iVar3 + 1);
        iVar3 = func_0x0c5975d8(piVar5);
        FUN_0ca46938(param_1,iVar3 + 1,0x2cbe8de4,piVar5);
        iVar3 = iVar4 + 1;
        iVar6 = iVar4;
        pcVar7 = param_1;
        FUN_0ca4ef40(6,0,0x2cc7a760,0x2cc7b4b4,0x2cdd5db8,iVar4,param_1);
        param_1 = param_1 + 100;
        if (param_2 == iVar3) {
          FUN_0ca4ef40(6,0,0x2cc7a79c,0x2cc7b4b4,0x2cdd5db8,iVar3,pcVar7);
          return iVar3;
        }
        piVar1 = (int *)*piVar1;
        iVar4 = iVar3;
        piVar5 = piVar2;
      } while (piVar2 != (int *)0x2010a204);
    }
  }
  return iVar3;
}


