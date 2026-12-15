// FUN_0c36ee34 @ 0xc36ee34  (thumb)

undefined4 FUN_0c36ee34(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x9c;
  FUN_0c279a58(iVar3);
  piVar2 = *(int **)(param_1 + ((uint)(param_3 * 0x61c88647) >> 0x18) * 8 + 0x11c);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc06008,0x2cda1ec8,0x1cf);
      FUN_0c279a74(iVar3);
      return 0xffffffff;
    }
    if (param_3 == piVar2[2]) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2[0x4f] != 2) {
    FUN_0ca4ef40(4,0,0x2cc0602c,0x2cda1ec8,0x1ef);
    FUN_0c279a74(iVar3);
    return 0xffffffff;
  }
  FUN_0ca4ef40(7,0,0x2cc06060,0x2cda1ec8,499);
  uVar1 = FUN_0c36ed18(param_1,param_2,piVar2 + 0x29);
  FUN_0c279a74(iVar3);
  return uVar1;
}


