// FUN_0c80f54a @ 0xc80f54a  (thumb)

int FUN_0c80f54a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597140(param_1,0x2ccac280);
  if (iVar1 == 0) {
    iVar2 = FUN_0c810774();
    iVar1 = (*pcRam200d2c7c)(0x30);
    if (iVar1 != 0) {
      func_0x0c596e18(iVar1,0,0x30);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
    }
    return iVar1;
  }
  return 0;
}


