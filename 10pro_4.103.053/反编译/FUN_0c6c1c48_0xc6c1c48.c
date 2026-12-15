// FUN_0c6c1c48 @ 0xc6c1c48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6c48e4) */
/* WARNING: Removing unreachable block (ram,0x0c6c49f2) */
/* WARNING: Removing unreachable block (ram,0x0c6c48ec) */

void FUN_0c6c1c48(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [436];
  
  iVar1 = func_0x0c595db0(param_2);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c8a991c(0x43ffff);
  func_0x0c596e18(auStack_1d0,0,0x1b0);
  piVar2 = (int *)FUN_0ca58054(0x88);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6be5c,0x2cbd1080,0x2cdd18f0);
    return;
  }
  *piVar2 = 0x430005;
  piVar2[0x20] = 0;
  *(byte *)(piVar2 + 0x21) = *(byte *)(piVar2 + 0x21) & 0xfe;
  if (iVar1 != 0) {
    func_0x0c595e30(piVar2 + 2,iVar1,0x78);
  }
  uStack_1d8 = 0;
  uStack_1d4 = 0;
  uStack_1dc = 0xc871e21;
  FUN_0c8a99ac(auStack_1d0,*piVar2);
  FUN_0c8a993c(auStack_1d0,2);
  FUN_0c8a9284(auStack_1d0,1);
  FUN_0c8a92cc(auStack_1d0,1);
  FUN_0c8a992c(auStack_1d0,piVar2);
  FUN_0c8a9ba8(auStack_1d0,&uStack_1dc,0);
  FUN_0c8a91dc(auStack_1d0,0xc6c426d);
  FUN_0c8a91ec(auStack_1d0,&UNK_0c6c408d);
  iVar1 = *piVar2;
  if (iVar1 == 0x430004) {
LAB_0c6c49c8:
    FUN_0c8a994c(auStack_1d0,4,0);
    FUN_0c8a9194(auStack_1d0,1);
  }
  else {
    if (iVar1 == 0x430006) {
      FUN_0c8a915c(auStack_1d0,&UNK_0c6c38d1);
      goto LAB_0c6c49c8;
    }
    if (iVar1 != 0x430003) goto LAB_0c6c4986;
  }
  FUN_0c8a994c(auStack_1d0,4,0);
  FUN_0c8a9264(auStack_1d0,0xffffffff);
LAB_0c6c4986:
  if (piVar2[2] == 10) {
    FUN_0c8a9264(auStack_1d0);
  }
  FUN_0c8a92cc(auStack_1d0,1);
  iVar1 = FUN_0c8a9314(auStack_1d0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6be90,0x2cbd1080,0x2cdd170c,*piVar2);
    FUN_0ca57f88(piVar2);
  }
  return;
}


