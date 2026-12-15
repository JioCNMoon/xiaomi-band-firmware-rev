// FUN_0c7ca39c @ 0xc7ca39c  (thumb)

void FUN_0c7ca39c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [72];
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [76];
  
  piVar1 = (int *)FUN_0c7cc768();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde61fc);
    return;
  }
  *(undefined2 *)((int)piVar1 + 0x102) = 0x100;
  *(undefined1 *)(piVar1 + 0x41) = 1;
  iVar2 = FUN_0c89472c(param_1);
  FUN_0c895e30(iVar2,1);
  FUN_0c895e70(iVar2,1);
  iVar3 = *piVar1;
  piVar1[0xc] = iVar2;
  if ((iVar3 != 0) && (*(code **)(iVar3 + 0x48) != (code *)0x0)) {
    (**(code **)(iVar3 + 0x48))(iVar3,&UNK_0c7cb489,0,piVar1);
  }
  func_0x0c596e18(auStack_b0,0,0x48);
  puStack_b8 = &UNK_0c7caed9;
  uStack_b4 = 0xc7c9cc1;
  FUN_0c894748(iVar2,&puStack_b8);
  func_0x0c596e18(auStack_60,0,0x48);
  puStack_68 = &UNK_0c7ca4a1;
  uStack_64 = 0xc7c9cc1;
  FUN_0c894748(iVar2,&puStack_68);
  func_0x0c596cf0(iVar2,0x10);
  if (piVar1[0xc] != 0) {
    if (piVar1[7] == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0xc;
    }
    func_0x0c596078(piVar1[0xc],uVar4);
  }
  func_0x0c595e50(iVar2,&UNK_0c7cab4d,0xd,0);
  FUN_0c894cf0(iVar2);
  iVar2 = *piVar1;
  if ((iVar2 != 0) && (*(code **)(iVar2 + 0x40) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x40))(iVar2,&UNK_0c7cb421,0);
  }
  *(undefined1 *)((int)piVar1 + 0x102) = 1;
  return;
}


