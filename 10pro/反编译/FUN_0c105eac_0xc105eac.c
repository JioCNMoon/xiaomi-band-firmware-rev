// FUN_0c105eac @ 0xc105eac  (thumb)

int FUN_0c105eac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(iRam200b24d4 + 8);
  iVar1 = FUN_0c145f98();
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    iVar1 = FUN_0c145f98();
    iVar1 = *(int *)(iVar1 + 8) + 0x3e0;
  }
  iVar2 = FUN_0c136680();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c1367d0(iVar1,param_1,param_2);
  if (iVar2 == 0) {
LAB_0c105f1e:
    iVar3 = -0x16;
  }
  else {
    do {
      if (*(code **)(iVar2 + 0x28) == (code *)0x0) {
        FUN_0c124180(0x2cb25d40,0x50,0);
        goto LAB_0c105f1e;
      }
      iVar3 = (**(code **)(iVar2 + 0x28))(uVar4,iVar2,param_1,param_2);
    } while ((iVar3 == 0) && (iVar2 = FUN_0c1367d0(iVar1,param_1,param_2), iVar2 != 0));
  }
  FUN_0c1366a0();
  return iVar3;
}


