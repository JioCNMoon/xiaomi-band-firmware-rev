// FUN_0c60e584 @ 0xc60e584  (thumb)

undefined4 FUN_0c60e584(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  uVar4 = param_2[3];
  bVar6 = uVar4 != 0x100;
  if (bVar6) {
    uVar4 = uVar4 - 0x200;
  }
  if (bVar6) {
    uVar4 = LZCOUNT(uVar4);
  }
  piVar2 = (int *)*piRam2010558c;
  if (bVar6) {
    uVar4 = uVar4 >> 5;
  }
  else {
    uVar4 = 2;
  }
  iVar5 = *param_2 + param_2[1] * 0x3c;
  piVar1 = piRam2010558c + -9;
  if (piRam2010558c != (int *)0x2010558c) {
    do {
      piVar3 = piVar2 + -9;
      if ((*(byte *)(piVar1 + 4) == uVar4) && (iVar5 >> 0x1f == piVar1[3] && iVar5 == piVar1[2])) {
        piVar2 = (int *)*piRam20105510;
        if (piRam20105510 == (int *)0x20105510) {
          return 0;
        }
        piVar1 = piRam20105510 + -0xb;
        do {
          piVar3 = piVar2 + -0xb;
          if (piVar1[10] == param_2[8]) {
            piVar1[4] = piVar1[4] + 1;
            return 0;
          }
          piVar2 = (int *)*piVar2;
          piVar1 = piVar3;
        } while (piVar3 != (int *)0x201054e4);
        return 0;
      }
      piVar2 = (int *)*piVar2;
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x20105568);
  }
  FUN_0ca4ef40(6,0,0x2cc48564,0x2cc49d08,0x2cdc6054,param_2[1],*param_2);
  return 0xffffffff;
}


