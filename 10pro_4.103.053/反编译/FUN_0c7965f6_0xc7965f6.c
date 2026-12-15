// FUN_0c7965f6 @ 0xc7965f6  (thumb)

uint * FUN_0c7965f6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  int *in_stack_00000028;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  FUN_0c796568();
  uRam20111450 = FUN_0c77c38c(0,0x96,&UNK_0c79712d);
  FUN_0c77c5c0(0x96);
  if (in_stack_00000028 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc95ce4,0x2cca1904,0x2cde1744);
    piVar1 = (int *)0x0;
  }
  else {
    iVar5 = *in_stack_00000028;
    iVar3 = iVar5 * 0x12 + 8;
    piVar1 = (int *)FUN_0ca57fd4(iVar3);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar5;
      func_0x0c595e30(piVar1,in_stack_00000028,iVar3);
    }
  }
  piRam2011143c = piVar1;
  iRam20111440 = FUN_0c782590(param_1);
  if (iRam20111440 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c68c,0x2cca1904,0x2cde1774,param_1);
  }
  bRam2011144c = bRam2011144c & 0xfc | 3;
  uRam20111430 = 0;
  if (cRam201113ca != '\0') {
    FUN_0c280a18(0x201113d0);
  }
  piVar1 = piRam2011143c;
  uRam200e43f0 = 1;
  uRam201113c9 = 0;
  FUN_0ca4ef40(6,0,0x2cc95c9c,0x2cca1904,0x2cde1694,1);
  puVar2 = (uint *)FUN_0c7a11ac(piVar1,0x16);
  if ((puVar2 == (uint *)0x0) || (puVar2 = (uint *)FUN_0c7a03ac(piVar1,0x19), puVar2 == (uint *)0x0)
     ) {
    return puVar2;
  }
  if (0x53 < *puVar2) {
    return (uint *)0x0;
  }
  iVar3 = FUN_0c7981ec(*puVar2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
    if (puVar2 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = *(uint **)(iVar3 + 0xc);
    if (puVar2 == (uint *)0x0) {
      return puVar4;
    }
  }
  if (*(uint **)((int)puVar2 + 6) == (uint *)0x0) {
    if ((*puVar2 == 10) && (puVar2 = (uint *)FUN_0c5f480c(), puVar2 != (uint *)0x0)) {
      return puVar2;
    }
    return puVar4;
  }
  return *(uint **)((int)puVar2 + 6);
}


