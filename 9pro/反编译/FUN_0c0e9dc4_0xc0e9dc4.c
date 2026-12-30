// FUN_0c0e9dc4 @ 0xc0e9dc4  (thumb)

undefined4 FUN_0c0e9dc4(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c0e86e4();
  if (iVar1 == 0) {
    piVar3 = (int *)FUN_0c071170(0x10);
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      func_0x0c4349f0(piVar3 + 2,param_2,6);
      uVar2 = 1;
      *piVar3 = *param_1;
      piVar3[1] = (int)param_1;
      *(int **)(*param_1 + 4) = piVar3;
      *param_1 = (int)piVar3;
    }
  }
  else {
    uVar2 = FUN_0c3451e0(param_2);
    FUN_0c06b0e8(6,0x2c64200b,0x2c7439c5,0x2c646456,uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


