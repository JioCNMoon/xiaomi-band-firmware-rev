// FUN_0c60cc8c @ 0xc60cc8c  (thumb)

int FUN_0c60cc8c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc48a70,0x2cc49d08,0x2cdc607c);
    return 0;
  }
  piVar4 = (int *)*piRam20105510;
  piVar1 = param_1;
  piVar3 = piRam20105510 + -0xb;
  if (piRam20105510 != (int *)0x20105510) {
    do {
      piVar5 = piVar4 + -0xb;
      piVar1 = piVar3;
      if (param_1[8] == piVar3[10]) break;
      piVar4 = (int *)*piVar4;
      piVar1 = param_1;
      piVar3 = piVar5;
    } while (piVar5 != (int *)0x201054e4);
  }
  FUN_0c60b5ec(piVar1);
  iVar2 = FUN_0c60c948(param_2);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  return iVar2;
}


