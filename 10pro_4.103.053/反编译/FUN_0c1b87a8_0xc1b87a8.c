// FUN_0c1b87a8 @ 0xc1b87a8  (thumb)

undefined4 FUN_0c1b87a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c1a025c(param_1,1,0,0,param_4);
  uVar2 = FUN_0c1a025c(param_1,2,0);
  iVar3 = FUN_0c19d6c0(param_1,3);
  if (iVar3 == -1) {
    iVar3 = FUN_0c1a0990(param_1,uVar1,uVar2);
    if (iVar3 != 0) goto LAB_0c1b880c;
  }
  else {
    iVar3 = FUN_0c1a0990(param_1,uVar1,uVar2);
    if (iVar3 != 0) {
LAB_0c1b880c:
      FUN_0c19e0bc(param_1);
      FUN_0c19d430(param_1,0xfffffffe,1);
      return 2;
    }
    FUN_0c19d650(param_1,3);
    iVar3 = FUN_0c19f500(param_1,0xfffffffe,1);
    if (iVar3 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
  }
  return 1;
}


