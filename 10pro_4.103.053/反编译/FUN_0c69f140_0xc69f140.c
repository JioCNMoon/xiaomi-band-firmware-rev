// FUN_0c69f140 @ 0xc69f140  (thumb)

void FUN_0c69f140(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  piVar4 = piRam20108b58;
  if (piRam20108b58 == (int *)0x0) {
    uVar2 = 0x2cc52434;
LAB_0c69f256:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf34c,uVar2);
    return;
  }
  if (piRam20108b58[4] == 0) {
    uVar2 = 0x2cc6581c;
    goto LAB_0c69f256;
  }
  iVar3 = *piRam20108b58;
  if (iVar3 == 0) {
    return;
  }
  cVar1 = *(char *)(iVar3 + 0x10);
  *(undefined1 *)(iVar3 + 0x10) = 4;
  if (cVar1 != '\x04') {
    (**(code **)(piVar4[4] + 0xc))();
    (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],1);
    func_0x0c596148(piRam20108b58[1]);
    func_0x0c596470(piRam20108b58[1]);
    piVar4 = piRam20108b58;
    if (piRam20108b58 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf418,0x2cc52434);
      goto LAB_0c69f242;
    }
  }
  iVar3 = *piVar4;
  if (iVar3 != 0) {
    func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x24),1);
    func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x14),1);
    func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x28),1);
    func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x18),1);
    func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x20),1);
    func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x48),1);
    func_0x0c5966a0(*(undefined4 *)(iVar3 + 0x24),0xffffff,0);
    func_0x0c596868(*(undefined4 *)(iVar3 + 0x24),0xff,0);
    uVar5 = *(undefined4 *)(iVar3 + 0x24);
    uVar2 = FUN_0ca41974(0x2cc65824);
    func_0x0c595c20(uVar5,uVar2);
    func_0x0c596288(*(undefined4 *)(iVar3 + 0x24),0x130,0);
    func_0x0c596ca0(*(undefined4 *)(iVar3 + 0x24),3);
    func_0x0c597290(*(undefined4 *)(iVar3 + 0x24),2,0,0x133);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x24),1);
    if ((char)piRam20108b58[5] == '\0') {
      FUN_0c69dea4(iVar3,1);
    }
    else {
      FUN_0c69dc00(iVar3,piRam20108b58 + 5);
    }
    if (*(int *)(iVar3 + 0x4c) != 0) {
      FUN_0c87eca4();
      func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x4c),1);
    }
    if (*(int *)(iVar3 + 0x50) != 0) {
      func_0x0c596cf0(*(int *)(iVar3 + 0x50),1);
    }
  }
LAB_0c69f242:
  FUN_0ca4ef40(6,0,0x2ccc50d0,0x2cc8ce00,0x2cdfb6b8,0x2cc65748,unaff_r4,unaff_r5,unaff_r7,in_lr);
  uRam20116ecc = 0;
  uRam20116ec9 = 3;
  uRam20116ec8 = 1;
  return;
}


