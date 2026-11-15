//  @ 0xc2c9d58  (thumb)

void FUN_0c2c9d58(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 == 0) {
    uVar2 = 0x2c65c231;
LAB_0c2c9d64:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcaff,uVar2);
    return;
  }
  if (iRam200d00d8 == 0) {
    uVar2 = 0x2c69546b;
    goto LAB_0c2c9d64;
  }
  iVar6 = *(int *)(iRam200d00d8 + 0x4c);
  if (iVar6 == 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == (int *)0x0) goto LAB_0c2c9dca;
  iVar3 = piVar5[2];
  if (iVar3 == 0) {
    uVar2 = 0x2c6db23f;
LAB_0c2c9d92:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcaff,uVar2);
  }
  else {
    if (piVar5[3] == 0) {
      uVar2 = 0x2c6db260;
      goto LAB_0c2c9d92;
    }
    if (piVar5[4] == 0) {
      uVar2 = 0x2c6db280;
      goto LAB_0c2c9d92;
    }
    iVar4 = *piVar5;
    func_0x0c06b0e8(6,0x2c6db2a2,0x2c6526b4,0x2c6dcaff,iVar4,iVar3);
    if (*piVar5 == 0) {
      func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6dcab1,iVar4,iVar3);
      func_0x0c1c2cf2(iVar6);
      func_0x0c42c238(iVar6,piVar5 + 2);
      func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcab1);
    }
    else {
      if (iRam200cff24 != 0) {
        func_0x0c1d8698();
        iRam200cff24 = 0;
      }
      func_0x0c1c2cf2(iVar6);
      iVar3 = func_0x0c1debbc(iVar6);
      if ((*(uint *)(iVar3 + 0x1c) & 1) == 0) {
        func_0x0c1baf58(iVar3,0x114,0x32);
        func_0x0c2eee14(iVar3,0x200ba28c,0xff,0);
        func_0x0c1e3e08(iVar3,piVar5[4]);
        func_0x0c1c308a(iVar3,2,0);
        func_0x0c1e44d8(iVar3,3);
        func_0x0c1bafe2(iVar3,2,0,0x1e);
      }
      uVar2 = func_0x0c1deba0(iVar6);
      FUN_0c2c8094(uVar2,piVar5[0xb]);
      func_0x0c1bafe2(uVar2,2,0,0x89);
      uVar2 = func_0x0c1debbc(iVar6);
      func_0x0c1baf58(uVar2,0x130,0x2e);
      func_0x0c2eee14(uVar2,0x200c9c9c,0xff,0);
      uVar1 = func_0x0c0645e0(0x2c6db2e6);
      func_0x0c1e3e08(uVar2,uVar1);
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c1c303a(uVar2,0xfff22424,0);
      func_0x0c1e44d8(uVar2,3);
      func_0x0c1bafe2(uVar2,2,0,0x50);
      uRam200cff14 = uVar2;
      uVar2 = func_0x0c3bda64(iVar6);
      func_0x0c3bda96(uVar2,0x2c6b853a);
      func_0x0c1baf58(uVar2,0xb4,0x50);
      func_0x0c3bdaba(uVar2,0xff277af7);
      func_0x0c1c309a(uVar2,100,0);
      func_0x0c1baf42(uVar2,0x58,0x18c);
      uRam200d0004 = 0;
      uVar1 = func_0x0c06756c(piVar5[2]);
      func_0x0c1c1158(uVar2,&UNK_0c347a91,7,uVar1);
    }
    FUN_0c2c9d34();
  }
  if (piVar5[2] != 0) {
    func_0x0c070790();
    piVar5[2] = 0;
  }
  if (piVar5[3] != 0) {
    func_0x0c070790();
    piVar5[3] = 0;
  }
  if (piVar5[4] != 0) {
    func_0x0c070790();
    piVar5[4] = 0;
  }
  func_0x0c070790(piVar5);
LAB_0c2c9dca:
  if (iRam200d00d0 == 0) {
    iRam200d00d0 = func_0x0c1da288(&UNK_0c347ba9,100);
  }
  *(undefined4 *)(iRam200d00d0 + 0x10) = 1;
  return;
}


