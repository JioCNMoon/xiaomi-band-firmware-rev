// FUN_0c6b9f28 @ 0xc6b9f28  (thumb)

undefined4 * FUN_0c6b9f28(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_1);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cbe4dc8);
  uVar2 = FUN_0ca9d318(param_2);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cbf7584);
  FUN_0c1ffaf8(0,uVar1,0x2cc6a638);
  iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a644,uVar1);
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)func_0x0c596660(0x10);
    iVar3 = FUN_0c1ff808(uVar1,0x2cc93418);
    if ((iVar3 == 0) || (iVar5 = FUN_0c2002b4(), iVar5 == 0)) {
      iVar3 = FUN_0c1ff808(uVar1,0x2ccceadc);
    }
    else {
      iVar5 = func_0x0c5975d8(*(undefined4 *)(iVar3 + 0x10));
      uVar2 = func_0x0c596660(iVar5 + 1);
      *puVar4 = uVar2;
      func_0x0c595e30(uVar2,*(undefined4 *)(iVar3 + 0x10),iVar5 + 1);
      iVar3 = FUN_0c1ff808(uVar1,0x2ccceadc);
    }
    if ((iVar3 == 0) || (iVar5 = FUN_0c2002b4(), iVar5 == 0)) {
      iVar3 = FUN_0c1ff808(uVar1,0x2cc95418);
    }
    else {
      iVar5 = func_0x0c5975d8(*(undefined4 *)(iVar3 + 0x10));
      uVar2 = func_0x0c596660(iVar5 + 1);
      puVar4[1] = uVar2;
      func_0x0c595e30(uVar2,*(undefined4 *)(iVar3 + 0x10),iVar5 + 1);
      iVar3 = FUN_0c1ff808(uVar1,0x2cc95418);
    }
    if ((iVar3 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
      puVar4[2] = *(undefined4 *)(iVar3 + 0x18);
    }
    FUN_0c1feff0(uVar1);
    return puVar4;
  }
  FUN_0c1feff0(uVar1);
  return (undefined4 *)0x0;
}


