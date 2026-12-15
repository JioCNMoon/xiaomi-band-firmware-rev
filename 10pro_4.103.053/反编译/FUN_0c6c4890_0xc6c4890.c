// FUN_0c6c4890 @ 0xc6c4890  (thumb)

void FUN_0c6c4890(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  undefined1 auStack_1d0 [436];
  
  FUN_0c8a991c(0x43ffff);
  func_0x0c596e18(auStack_1d0,0,0x1b0);
  piVar1 = (int *)FUN_0ca58054(0x88);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6be5c,0x2cbd1080,0x2cdd18f0);
    return;
  }
  *piVar1 = param_1;
  piVar1[0x20] = param_2;
  *(byte *)(piVar1 + 0x21) = *(byte *)(piVar1 + 0x21) & 0xfe | (byte)param_3 & 1;
  if (param_4 != 0) {
    func_0x0c595e30(piVar1 + 2,param_4,0x78);
  }
  if (param_3 != 0) {
    if (param_2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc6beb4,0x2cbd1080,0x2cdd18f0);
      param_2 = lv_event_get_scroll_throw_anim(0);
      piVar1[0x20] = param_2;
    }
    FUN_0c6c426c(0,param_2,piVar1);
    return;
  }
  uStack_1dc = 0xc871e21;
  iStack_1d8 = param_3;
  iStack_1d4 = param_3;
  FUN_0c8a99ac(auStack_1d0,*piVar1);
  FUN_0c8a993c(auStack_1d0,2);
  FUN_0c8a9284(auStack_1d0,1);
  FUN_0c8a92cc(auStack_1d0,1);
  FUN_0c8a992c(auStack_1d0,piVar1);
  FUN_0c8a9ba8(auStack_1d0,&uStack_1dc,0);
  FUN_0c8a91dc(auStack_1d0,0xc6c426d);
  FUN_0c8a91ec(auStack_1d0,0xc6c408d);
  iVar2 = *piVar1;
  if (iVar2 == 0x430004) {
LAB_0c6c49c8:
    FUN_0c8a994c(auStack_1d0,4,0);
    FUN_0c8a9194(auStack_1d0,1);
  }
  else {
    if (iVar2 == 0x430006) {
      FUN_0c8a915c(auStack_1d0,0xc6c38d1);
      goto LAB_0c6c49c8;
    }
    if (iVar2 != 0x430003) goto LAB_0c6c4986;
  }
  FUN_0c8a994c(auStack_1d0,4,0);
  FUN_0c8a9264(auStack_1d0,0xffffffff);
LAB_0c6c4986:
  if (piVar1[2] == 10) {
    FUN_0c8a9264(auStack_1d0);
  }
  FUN_0c8a92cc(auStack_1d0,1);
  iVar2 = FUN_0c8a9314(auStack_1d0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6be90,0x2cbd1080,0x2cdd170c,*piVar1);
    FUN_0ca57f88(piVar1);
  }
  return;
}


