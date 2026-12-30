// FUN_0c2fede8 @ 0xc2fede8  (thumb)

int FUN_0c2fede8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piStack_11c;
  undefined1 auStack_118 [256];
  
  iVar2 = *(int *)(param_1 + 0x10);
  if ((*(ushort *)(iVar2 + 0xe) & 0xf) == 3) {
    iVar1 = *(int *)(iVar2 + 0x10);
    if (((iVar1 == 0) || (*(code **)(iVar1 + 0x30) == (code *)0x0)) || (*(int *)(iVar1 + 0x38) == 0)
       ) {
      return -0x26;
    }
    iVar1 = (**(code **)(iVar1 + 0x30))(iVar2,param_2,&piStack_11c);
    if (iVar1 < 0) {
      return iVar1;
    }
    *piStack_11c = iVar2;
  }
  else {
    piStack_11c = (int *)FUN_0c071140(0xc);
    if (piStack_11c == (int *)0x0) {
      return -0xc;
    }
    *piStack_11c = iVar2;
    piStack_11c[2] = *(int *)(iVar2 + 8);
    FUN_0c2f9d14();
  }
  FUN_0c45bbd0(iVar2,auStack_118);
  iVar2 = FUN_0c0685e8(piStack_11c + 1,0x2c6c81b7,auStack_118,param_2);
  if (iVar2 < 0) {
    piStack_11c[1] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0x200ace18;
    *(int **)(param_1 + 0x14) = piStack_11c;
    FUN_0c2f9d14();
  }
  return iVar2;
}


