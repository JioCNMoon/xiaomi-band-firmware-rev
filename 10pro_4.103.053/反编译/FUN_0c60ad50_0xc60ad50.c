// FUN_0c60ad50 @ 0xc60ad50  (thumb)

int * FUN_0c60ad50(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = param_1[3];
  bVar6 = uVar2 != 0x100;
  if (bVar6) {
    uVar2 = uVar2 - 0x200;
  }
  if (bVar6) {
    uVar2 = LZCOUNT(uVar2);
  }
  iVar5 = *param_1 + param_1[1] * 0x3c;
  piVar3 = (int *)*piRam2010558c;
  if (bVar6) {
    uVar2 = uVar2 >> 5;
  }
  else {
    uVar2 = 2;
  }
  piVar1 = piRam2010558c + -9;
  if (piRam2010558c != (int *)0x2010558c) {
    do {
      piVar4 = piVar3 + -9;
      if ((*(byte *)(piVar1 + 4) == uVar2) && (iVar5 >> 0x1f == piVar1[3] && iVar5 == piVar1[2])) {
        return piVar1;
      }
      piVar3 = (int *)*piVar3;
      piVar1 = piVar4;
    } while (piVar4 != (int *)0x20105568);
  }
  return (int *)0x0;
}


