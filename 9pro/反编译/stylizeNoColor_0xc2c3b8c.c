// stylizeNoColor @ 0xc2c3b8c  (thumb)

void stylizeNoColor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  int *unaff_r10;
  
  *param_4 = param_1;
  func_0x0c2bd0bc();
  if (unaff_r5 == 0) {
    func_0x0c06b0e8(3,0x2c6cd2a8,0x2c6cd16f,0x2c6d985d);
  }
  else {
    if (iRam200cf820 != 0) {
      setCurrentTarget();
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 5;
    iRam200cf820 = func_0x0c435e6c(0x1e,0x2c6d90b3);
  }
  iVar4 = *unaff_r10;
  if (iVar4 == 0) {
    uVar2 = 0x2c6d8504;
LAB_0c2c385c:
    func_0x0c06b0e8(3,uVar2,0x2c6e44b8,0x2c6d993a);
  }
  else {
    iRam200cfe28 = func_0x0c071170(8);
    if (iRam200cfe28 == 0) {
      uVar2 = 0x2c6d8556;
      goto LAB_0c2c385c;
    }
    func_0x0c066740(iRam200cfe28,8);
    iRam200cfe20 = func_0x0c071170(0xc);
    if (iRam200cfe20 == 0) {
      uVar2 = 0x2c6d63ac;
      goto LAB_0c2c385c;
    }
    func_0x0c066740(iRam200cfe20,0xc);
    iVar1 = iRam200cfe20;
    uVar2 = func_0x0c3bdbdc(iVar4);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    FUN_0c2c1ccc();
    if (iRam200cfe28 != 0) {
      func_0x0c3be6bc(*(undefined4 *)(iVar1 + 8),1);
      FUN_0c2a5a98(*(undefined4 *)(iVar1 + 8));
      func_0x0c1baf58(*(undefined4 *)(iVar1 + 8),0x150,0x27d1);
      func_0x0c1f0074(*(undefined4 *)(iVar1 + 8),0);
    }
  }
  if (((*(char *)(unaff_r6 + 0x12) == '\0') || (*unaff_r4 == 0)) ||
     (*(char *)(*unaff_r4 + 0x24) == '\0')) goto LAB_0c2c38c2;
  func_0x0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c429208(unaff_r7 + 0xc);
  iVar4 = *(int *)(unaff_r7 + 0xc);
  if (iVar4 == 1) {
    piVar3 = (int *)0x200cf8e4;
LAB_0c2c3896:
    *(undefined4 *)(unaff_r6 + 10) = *(undefined4 *)(*piVar3 + 0x18);
    uRam200c9327 = 0;
  }
  else {
    if (iVar4 == 2) {
      piVar3 = (int *)0x200cf8ec;
      goto LAB_0c2c3896;
    }
    if (iVar4 == 3) {
      piVar3 = (int *)0x200cf8d4;
      goto LAB_0c2c3896;
    }
  }
  iVar4 = *unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x12) = 0;
  *(undefined1 *)(iVar4 + 0x24) = 0;
  FUN_0c2c0b04();
  func_0x0c45d498(0x200c9319);
  func_0x0c06b0e8(6,0x2c6d90dc,0x2c6e44b8,0x2c6d98e9);
LAB_0c2c38c2:
  func_0x0c472374(*(undefined4 *)(*unaff_r4 + 0x40));
  func_0x0c06b0e8(6,0x2c6d9114,0x2c6e44b8,0x2c6d9c19);
  uRam200cfd2c = 1;
  FUN_0c2c2f00();
  FUN_0c2c0750();
  FUN_0c2c1c6c(1);
  if (iRam200cfdec != 0) {
    *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (iRam200cfe04 != 0) {
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (iRam200cfe40 == 0) {
    iRam200cfe40 = func_0x0c3dbca6(0x2c67306c,&UNK_0c34407d);
    func_0x0c06b0e8(6,0x2c6d9127,0x2c6e44b8,0x2c6d9e86);
  }
  func_0x0c06b0e8(6,0x2c6d9149,0x2c6e44b8,0x2c6d99d2);
  FUN_0c2a8e38();
  return;
}


