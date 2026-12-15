// FUN_0c628e44 @ 0xc628e44  (thumb)

undefined4 FUN_0c628e44(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_150;
  uint uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined1 auStack_11c [12];
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_f0 [12];
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_c4 [12];
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined1 auStack_98 [128];
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  func_0x0c596e18(auStack_98,0,0x80);
  FUN_0ca61a5c(1,&uStack_130);
  uStack_140 = *(undefined4 *)(param_2 + 0xc);
  iStack_138 = *(int *)(param_2 + 0x10);
  uStack_13c = 0;
  uStack_134 = 0;
  uStack_148 = uStack_130;
  iStack_144 = iStack_12c;
  FUN_0ca52f8c(&uStack_148,auStack_c4);
  FUN_0ca52f8c(&uStack_140,auStack_11c);
  if (*(char *)(param_2 + 0x14) == '\0') {
    iStack_138 = *(int *)(param_2 + 0x10);
  }
  else {
    iStack_138 = *(int *)(param_2 + 0x10) + -1;
  }
  uStack_134 = 0;
  FUN_0ca52f8c(&iStack_138,auStack_f0);
  uVar1 = func_0x0c597170(param_1);
  func_0x0c596248(uVar1,0x130,0x200007d1);
  if (*(char *)(param_2 + 0x14) == '\0') {
    FUN_0c626990(param_2,param_3,auStack_98,0x80,1);
  }
  else if (((iStack_110 == iStack_e4) && (iStack_10c == iStack_e0)) && (iStack_108 == iStack_dc)) {
    if (((iStack_110 == iStack_b8) && (iStack_b4 == iStack_10c)) && (iStack_108 == iStack_b0)) {
      uVar4 = FUN_0ca41974(uRam2cdc3eac);
      uVar5 = FUN_0ca41974(0x2cc4dc34);
      FUN_0ca46938(auStack_98,0x80,0x2cbebd3c,uVar4,uVar5);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cc4dc34);
      FUN_0ca46938(auStack_98,0x80,0x2cbe8de4,uVar4);
    }
  }
  else {
    FUN_0ca46938(auStack_98,0x80,0x2cc4dc1c,iStack_10c + 1,iStack_110,iStack_e0 + 1,iStack_e4);
    iVar2 = func_0x0c5975d8(auStack_98);
    iVar3 = func_0x0c5975d8(auStack_98);
    uVar4 = FUN_0ca41974(0x2cc4dc34);
    FUN_0ca46938(auStack_98 + iVar2,0x80 - iVar3,0x2cbf3794,uVar4);
  }
  func_0x0c595c20(uVar1,auStack_98);
  func_0x0c596ca0(uVar1,0);
  func_0x0c597290(uVar1,1,0x10,0x50);
  FUN_0c909364(uVar1,0x2011a0d0,0xff,0);
  if (iStack_12c < (int)(uint)(uStack_130 < *(uint *)(param_2 + 0xc))) {
    if ((int)(uint)(*(uint *)(param_2 + 0x10) < uStack_130) <= -iStack_12c) goto LAB_0c628fa0;
  }
  else if ((int)(uint)(*(uint *)(param_2 + 0x10) < uStack_130) <= -iStack_12c) {
    if (*(char *)(param_2 + 0x14) == '\0') {
      func_0x0c5966a0(uVar1,0x4788ff);
      return uVar1;
    }
    goto LAB_0c628fa0;
  }
  if (*(char *)(param_2 + 0x14) == '\0') {
    uStack_150 = CONCAT13(uStack_150._3_1_,0x660000);
    uStack_150 = CONCAT22(uStack_150._2_2_,0x6666);
    func_0x0c5966a0(uVar1,uStack_150);
    return uVar1;
  }
LAB_0c628fa0:
  func_0x0c5966a0(uVar1,0xffffff,0);
  return uVar1;
}


