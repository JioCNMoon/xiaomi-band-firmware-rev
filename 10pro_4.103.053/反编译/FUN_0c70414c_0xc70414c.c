// FUN_0c70414c @ 0xc70414c  (thumb)

undefined4 * FUN_0c70414c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d338(param_1);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc4db68);
    uVar2 = FUN_0ca9d338(param_2);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cbf7584);
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc4d45c,0x2cc4da48,iVar1);
    FUN_0c1feff0(iVar1);
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4d45c,0x2cc4db0c,0);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)func_0x0c596910(0x24);
      if (puVar3 != (undefined4 *)0x0) {
        iVar4 = FUN_0c1ff808(iVar1,0x2cc79bcc);
        if ((iVar4 == 0) || (iVar5 = FUN_0c2002b4(), iVar5 == 0)) {
          iVar4 = FUN_0c1ff808(iVar1,0x2cc4db5c);
        }
        else {
          uVar6 = *(undefined4 *)(iVar4 + 0x10);
          iVar4 = func_0x0c5975d8(uVar6);
          uVar2 = func_0x0c596910(iVar4 + 1);
          *puVar3 = uVar2;
          func_0x0c596378(uVar2,uVar6);
          iVar4 = FUN_0c1ff808(iVar1,0x2cc4db5c);
        }
        if ((iVar4 == 0) || (iVar5 = FUN_0c2002b4(), iVar5 == 0)) {
          iVar4 = FUN_0c1ff808(iVar1,0x2cbf68a4);
        }
        else {
          uVar6 = *(undefined4 *)(iVar4 + 0x10);
          iVar4 = func_0x0c5975d8(uVar6);
          uVar2 = func_0x0c596910(iVar4 + 1);
          puVar3[1] = uVar2;
          func_0x0c596378(uVar2,uVar6);
          iVar4 = FUN_0c1ff808(iVar1,0x2cbf68a4);
        }
        if ((iVar4 == 0) || (iVar5 = FUN_0c2002b4(), iVar5 == 0)) {
          iVar4 = FUN_0c1ff808(iVar1,0x2cbe7f20);
        }
        else {
          uVar6 = *(undefined4 *)(iVar4 + 0x10);
          iVar4 = func_0x0c5975d8(uVar6);
          uVar2 = func_0x0c596910(iVar4 + 1);
          puVar3[2] = uVar2;
          func_0x0c596378(uVar2,uVar6);
          iVar4 = FUN_0c1ff808(iVar1,0x2cbe7f20);
        }
        if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
          uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          puVar3[3] = uVar2;
        }
        iVar4 = FUN_0c1ff808(iVar1,0x2cbc5a08);
        if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
          uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          puVar3[4] = uVar2;
        }
        iVar4 = FUN_0c1ff808(iVar1,0x2cc4db64);
        if ((iVar4 == 0) || (iVar5 = FUN_0c200264(), iVar5 == 0)) {
          iVar4 = FUN_0c1ff808(iVar1,0x2cc4db6c);
        }
        else {
          iVar4 = FUN_0c200248(iVar4);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          *(char *)(puVar3 + 5) = (char)iVar4;
          iVar4 = FUN_0c1ff808(iVar1,0x2cc4db6c);
        }
        if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
          puVar3[6] = *(undefined4 *)(iVar4 + 0x18);
        }
        FUN_0c1feff0(iVar1);
        return puVar3;
      }
      FUN_0c1feff0(iVar1);
    }
  }
  return (undefined4 *)0x0;
}


