// FUN_0c6c1f6c @ 0xc6c1f6c  (thumb)

void FUN_0c6c1f6c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  undefined1 auStack_1d0 [440];
  
  if (iRam20108e18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
    return;
  }
  if (*(char *)(iRam20108e18 + 0x60) == '\0') {
    *(undefined1 *)(iRam20108e18 + 0x60) = 1;
    return;
  }
  iVar2 = func_0x0c595db0(param_2);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = *(byte *)(iVar2 + 1);
  uVar6 = (uint)bVar1;
  iVar5 = *(int *)(iVar2 + 8);
  iVar3 = *(int *)(iVar2 + 0xc);
  FUN_0c8a991c(0x43ffff);
  func_0x0c596e18(auStack_1d0,0,0x1b0);
  piVar4 = (int *)FUN_0ca58054(0x88);
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6be5c,0x2cbd1080,0x2cdd18f0);
    return;
  }
  *piVar4 = iVar3;
  piVar4[0x20] = iVar5;
  *(byte *)(piVar4 + 0x21) = *(byte *)(piVar4 + 0x21) & 0xfe | bVar1 & 1;
  if (iVar2 + 0x10 != 0) {
    func_0x0c595e30(piVar4 + 2,iVar2 + 0x10,0x78);
  }
  if (uVar6 != 0) {
    if (iVar5 == 0) {
      FUN_0ca4ef40(6,0,0x2cc6beb4,0x2cbd1080,0x2cdd18f0);
      iVar5 = lv_event_get_scroll_throw_anim(0);
      piVar4[0x20] = iVar5;
    }
    FUN_0c6c426c(0,iVar5,piVar4);
    return;
  }
  uStack_1dc = 0xc871e21;
  uStack_1d8 = uVar6;
  uStack_1d4 = uVar6;
  FUN_0c8a99ac(auStack_1d0,*piVar4);
  FUN_0c8a993c(auStack_1d0,2);
  FUN_0c8a9284(auStack_1d0,1);
  FUN_0c8a92cc(auStack_1d0,1);
  FUN_0c8a992c(auStack_1d0,piVar4);
  FUN_0c8a9ba8(auStack_1d0,&uStack_1dc,0);
  FUN_0c8a91dc(auStack_1d0,0xc6c426d);
  FUN_0c8a91ec(auStack_1d0,&UNK_0c6c408d);
  iVar2 = *piVar4;
  if (iVar2 == 0x430004) {
LAB_0c6c49c8:
    FUN_0c8a994c(auStack_1d0,4,0);
    FUN_0c8a9194(auStack_1d0,1);
  }
  else {
    if (iVar2 == 0x430006) {
      FUN_0c8a915c(auStack_1d0,&UNK_0c6c38d1);
      goto LAB_0c6c49c8;
    }
    if (iVar2 != 0x430003) goto LAB_0c6c4986;
  }
  FUN_0c8a994c(auStack_1d0,4,0);
  FUN_0c8a9264(auStack_1d0,0xffffffff);
LAB_0c6c4986:
  if (piVar4[2] == 10) {
    FUN_0c8a9264(auStack_1d0);
  }
  FUN_0c8a92cc(auStack_1d0,1);
  iVar2 = FUN_0c8a9314(auStack_1d0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6be90,0x2cbd1080,0x2cdd170c,*piVar4);
    FUN_0ca57f88(piVar4);
  }
  return;
}


