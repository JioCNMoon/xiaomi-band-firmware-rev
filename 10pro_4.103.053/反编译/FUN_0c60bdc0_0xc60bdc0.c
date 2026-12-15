// FUN_0c60bdc0 @ 0xc60bdc0  (thumb)

undefined4 FUN_0c60bdc0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint unaff_r6;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc48780,0x2cc49d08,0x2cdc611c);
    return 0xffffffea;
  }
  iVar4 = param_1[3];
  bVar7 = iVar4 != 0x100;
  if (bVar7) {
    unaff_r6 = iVar4 - 0x200;
  }
  iVar6 = *param_1 + param_1[1] * 0x3c;
  if (bVar7) {
    unaff_r6 = LZCOUNT(unaff_r6);
  }
  piVar2 = (int *)*piRam2010558c;
  if (bVar7) {
    uVar5 = unaff_r6 >> 5;
  }
  else {
    uVar5 = 2;
  }
  piVar1 = piRam2010558c + -9;
  if (piRam2010558c != (int *)0x2010558c) {
    do {
      piVar3 = piVar2 + -9;
      if ((*(byte *)(piVar1 + 4) == uVar5) && (iVar6 >> 0x1f == piVar1[3] && iVar6 == piVar1[2])) {
        piVar2 = (int *)*piRam20105510;
        if (piRam20105510 != (int *)0x20105510) {
          uVar5 = 1;
          piVar1 = piRam20105510 + -0xb;
          goto LAB_0c60be4e;
        }
        break;
      }
      piVar2 = (int *)*piVar2;
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x20105568);
  }
  goto LAB_0c60bed2;
  while( true ) {
    if ((iVar4 == piVar1[3]) && (iVar6 == *piVar1 + piVar1[1] * 0x3c)) {
      *(char *)(piVar1 + 2) = (char)param_2;
      if (param_2 == 0) {
        FUN_0c60a884(piVar1[10]);
      }
      iVar4 = piVar1[10];
      piVar1[4] = 0;
      func_0x0c596e18(0x2010551c,0,0x20);
      FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar4);
      FUN_0c60a3bc(0x2010551c,piVar1,0x38);
      FUN_0c60ae0c();
      FUN_0c8f7474(0x280001,0,1);
      return 0;
    }
    piVar2 = (int *)*piVar2;
    uVar5 = uVar5 + 1 & 0xff;
    piVar1 = piVar3;
    if (piVar3 == (int *)0x201054e4) break;
LAB_0c60be4e:
    piVar3 = piVar2 + -0xb;
    if (iRam20105518 < (int)uVar5) break;
  }
LAB_0c60bed2:
  FUN_0ca4ef40(3,0,0x2cc487a0,0x2cc49d08,0x2cdc611c);
  return 0xffffffed;
}


