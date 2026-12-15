// FUN_0c6b1058 @ 0xc6b1058  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b1098: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b109c) */

void FUN_0c6b1058(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_60 [68];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc68d44,0x2cc68e54);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc68d5c,0x2cc68e54);
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((iVar1 == 0) || (piVar4 = *(int **)(iVar1 + 0x44), piVar4 == (int *)0x0)) {
    piVar4 = (int *)func_0x0c596660(0x58);
    if (piVar4 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc68d78,0x2cc68e54);
      return;
    }
    func_0x0c595e00(piVar4,0,0x58);
    iVar2 = FUN_0c6af20c();
    *piVar4 = iVar2;
    if (iVar2 != 0) {
      if (iVar1 != 0) {
        *(int **)(iVar1 + 0x44) = piVar4;
      }
      FUN_0c6b435c(param_1);
      uVar3 = FUN_0c6b54e4();
      func_0x0c596e18(auStack_60,0,0x40);
      FUN_0ca46938(auStack_60,0x40,0x2cc4c484,uVar3);
      uVar3 = FUN_0c20010c();
      FUN_0c1ffbe0(uVar3,0x2cc68db8,auStack_60);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc68dc4,uVar3);
      FUN_0c1feff0(uVar3);
      FUN_0c6b54f8();
      FUN_0c6c61e8();
      iVar1 = FUN_0c6b54d0();
      if (iVar1 != 0) {
        func_0x0c596cf0(iVar1,1);
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc68d94,0x2cc68e54);
  }
  else {
    FUN_0c6af258(*piVar4);
  }
  (*(code *)0x1c066089)(piVar4);
  return;
}


