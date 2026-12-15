// FUN_0c350ec4 @ 0xc350ec4  (thumb)

undefined4 FUN_0c350ec4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0c2799f4(0x200d3428);
  piVar3 = piRam200d3444;
  while( true ) {
    if (piVar3 == (int *)0x200d3444) {
      FUN_0c279a10(0x200d3428);
      return 0x30;
    }
    if (param_1 == piVar3[4]) break;
    piVar3 = (int *)*piVar3;
  }
  FUN_0c279a10(0x200d3428);
  FUN_0c2799f4(0x200d3428);
  piVar2 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar2;
  *piVar2 = *piVar3;
  *piVar3 = 0;
  uVar1 = uRam20101c54;
  piVar3[1] = 0;
  FUN_0c3510f0(uVar1,(short)piVar3[4]);
  FUN_0ca57f88(piVar3);
  FUN_0c279a10(0x200d3428);
  return 0;
}


