// FUN_0c1f9c2c @ 0xc1f9c2c  (thumb)

int FUN_0c1f9c2c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_38 [36];
  
  piVar1 = (int *)FUN_0ca58054(0xc);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbd6b78,0xfffffff4);
    return -0xc;
  }
  iVar2 = FUN_0c1f9d88(param_1);
  piVar1[1] = iVar2;
  iVar2 = FUN_0c1f9da8(param_1);
  *piVar1 = iVar2;
  piVar1[2] = 0x200d1594;
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0c957214(0x2cbd6920,0x2cbd6910,auStack_38,0x20);
  iVar2 = func_0x0c597140(auStack_38,0x2cbd6930);
  if (iVar2 == 0) {
    *(undefined1 *)(piVar1[1] + 0x20) = 2;
    FUN_0ca4ee20(*piVar1 + 0x230,0x2cbd6b28,0x3f);
    *(undefined1 *)(*piVar1 + 0x26f) = 0;
  }
  else {
    *(undefined1 *)(piVar1[1] + 0x20) = 1;
    FUN_0ca4ee20(*piVar1 + 0x230,0x2cbd6b38,0x3f);
    *(undefined1 *)(*piVar1 + 0x26f) = 0;
  }
  iRam201008d0 = FUN_0c9444a4(*(undefined1 *)(piVar1[1] + 4));
  if (iRam201008d0 != 0) {
    iRam201008cc = FUN_0c9f4e44(0x2cbd6a34);
    iRam201008c8 = FUN_0c9f4e44(0x2cbd6a44);
    if ((iRam201008cc != 0) && (iRam201008c8 != 0)) {
      iVar2 = FUN_0c936788(param_1,piVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cbd6b94);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd6b78,iVar2);
      goto LAB_0c1f9d16;
    }
    FUN_0ca4ef40(3,0,0x2cbd6b50);
  }
  FUN_0ca4ef40(3,0,0x2cbd6b78,0xffffffed);
  iVar2 = -0x13;
LAB_0c1f9d16:
  FUN_0ca57f88(piVar1);
  return iVar2;
}


