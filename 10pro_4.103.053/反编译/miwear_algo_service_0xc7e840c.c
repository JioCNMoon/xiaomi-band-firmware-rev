// miwear_algo_service @ 0xc7e840c  (thumb)

void miwear_algo_service(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  iVar3 = func_0x0c5971f8();
  iVar4 = func_0x0c597298();
  iVar5 = func_0x0c596e28(iVar4,0x2cdc4534);
  if (iVar5 != 0) {
    iVar3 = iVar4;
  }
  func_0x0c5976f0(param_1);
  if (((*(undefined4 **)(iVar3 + 0x18) == (undefined4 *)0x0) || (iRam20112308 == 0)) ||
     (*(int *)(iRam20112308 + 4) == 0)) {
    return;
  }
  uVar7 = **(undefined4 **)(iVar3 + 0x18);
  iVar4 = FUN_0c79a110(uVar7);
  (**(code **)(*(int *)(iRam20112308 + 4) + 0x5c))(*(int *)(iRam20112308 + 4),uVar7);
  uVar6 = iVar4 - 1;
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  if (*(int *)(iVar3 + 0x54) != 0) {
    uVar2 = func_0x0c5965c0();
    if (uVar6 == 0) {
      func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
      bVar1 = *(byte *)(iVar3 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),3);
      bVar1 = *(byte *)(iVar3 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar6 != (uVar2 & 1))) {
      (*(code *)0x2c6af1)(*(undefined4 *)(iVar3 + 0x54),0x21,0,param_4);
      return;
    }
  }
  return;
}


