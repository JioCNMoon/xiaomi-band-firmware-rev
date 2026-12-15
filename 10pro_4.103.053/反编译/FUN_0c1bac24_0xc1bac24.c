// FUN_0c1bac24 @ 0xc1bac24  (thumb)

undefined4 FUN_0c1bac24(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c19d3ac();
  if (iVar1 < 1) {
    FUN_0c19fc20(param_1,1,0x2cbbcda0);
  }
  else if (iVar1 != 1) {
    iVar3 = 2;
    iVar4 = 1;
    do {
      iVar2 = FUN_0c19daa0(param_1,iVar3,iVar4,1);
      if (iVar2 != 0) {
        iVar4 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
    goto LAB_0c1bac54;
  }
  iVar4 = 1;
LAB_0c1bac54:
  FUN_0c19d650(param_1,iVar4);
  return 1;
}


