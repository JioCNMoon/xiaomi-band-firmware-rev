//  @ 0xc4a1c98  (thumb)

int FUN_0c4a1c98(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  func_0x0c4a2a80();
  if (param_1 < 0x11) {
    if ((param_1 < 2) || (-1 < (int)((0x10014U >> (param_1 & 0xff)) << 0x1f))) {
      return 1;
    }
  }
  else if (param_1 != 0x100) {
    return 1;
  }
  uVar3 = param_1;
  iVar1 = func_0x0c49de48();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else {
    uVar3 = uVar3 + 2 & 0xfffffffe;
    if ((*(int *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c) + uVar3 * 4 + 8 < uRam200e5270) ||
       ((iVar1 = func_0x0c49e6a0(0x200e4b7c), iVar1 == 0 &&
        (iVar1 = func_0x0c49e664(0x200e4b7c), iVar1 == 0)))) {
      uVar2 = 0;
      *(uint *)(*(int *)(iRam200e527c * 4 + 0x200e5268) + *(int *)(iRam200e527c * 4 + 0x200e5274)) =
           param_1 << 0x10 | 0x30000b00;
      puVar4 = (undefined4 *)(param_2 + -4);
      while( true ) {
        iVar1 = iRam200e527c * 4;
        if (uVar2 == param_1) break;
        puVar4 = puVar4 + 1;
        uVar2 = uVar2 + 1;
        *(undefined4 *)(*(int *)(iVar1 + 0x200e5268) + uVar2 * 4 + *(int *)(iVar1 + 0x200e5274)) =
             *puVar4;
      }
      if (-1 < (int)(uVar2 << 0x1f)) {
        *(undefined4 *)
         (*(int *)(iVar1 + 0x200e5268) + (uVar2 + 1) * 4 + *(int *)(iVar1 + 0x200e5274)) =
             0x80000000;
      }
      iVar1 = 0;
      *(uint *)(iRam200e527c * 4 + 0x200e5274) = *(int *)(iRam200e527c * 4 + 0x200e5274) + uVar3 * 4
      ;
    }
  }
  return iVar1;
}


