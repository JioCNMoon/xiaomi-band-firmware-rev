// FUN_0c142a48 @ 0xc142a48  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c142a48(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    func_0x0c124180(0x2cb2b678,0x49,0);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x40) & 3;
    if (uVar4 != 1) {
      iVar1 = *(int *)(iRam200b24d4 + 8);
      if (iVar1 != 0) {
        if (iVar1 != iVar3) {
          if (uVar4 == 2) {
            return 0;
          }
          func_0x0c0f932c(iVar1 + 0x2d0,iVar3 + 0x2d0,param_2,param_3);
        }
        if ((param_2 != 0) && ((*(uint *)(param_1 + 0x40) & 3) != 2)) {
          uVar2 = func_0x0c149544(param_1,param_2);
          return uVar2;
        }
        return 0;
      }
      goto LAB_0c142ab2;
    }
  }
  iVar1 = func_0x0c124180(0x2cb2b678,0x4b,0);
LAB_0c142ab2:
  func_0x0c124180(0x2cb2b678,0x50,iVar1);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


