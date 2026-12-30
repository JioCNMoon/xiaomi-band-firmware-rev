// FUN_0c145fac @ 0xc145fac  (thumb)

undefined4 FUN_0c145fac(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200b24d4;
  if ((iRam200b24d4 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb2bfd8,0x40,0);
    return 0xfffffff3;
  }
  iVar2 = iRam200b24d4;
  if (param_1 != 0) {
    iVar2 = FUN_0c145910();
    if (iVar2 == 0) {
      return 0xfffffffe;
    }
    if (((*(uint *)(iVar1 + 0x40) & 3) != 2) && (*(int *)(iVar1 + 8) != *(int *)(iVar2 + 8))) {
      return 0xfffffff3;
    }
  }
  *param_2 = *(undefined4 *)(iVar2 + 0x60);
  param_2[1] = *(undefined4 *)(iVar2 + 100);
  param_2[2] = *(undefined4 *)(iVar2 + 0x68);
  return 0;
}


