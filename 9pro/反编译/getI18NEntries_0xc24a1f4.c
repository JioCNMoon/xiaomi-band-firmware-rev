// getI18NEntries @ 0xc24a1f4  (thumb)

void getI18NEntries(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = iRam200b5c94;
  iVar5 = 0;
  piVar2 = piRam200cc86c + 1;
  while ((iVar5 < *(int *)(param_1 + 0xc) &&
         (piVar2 = piVar2 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar2 + 0x60)))) {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == 0) {
    if (piRam200cc86c == (int *)0x0) {
      uVar3 = 0x2c75d60e;
    }
    else if (piRam200cc86c[3] == 0) {
      uVar3 = 0x2c6ac5a2;
    }
    else {
      if (*piRam200cc86c != 0) {
        uVar3 = *(undefined4 *)(piRam200cc86c[3] + 0x50);
        if (cRam200b5c91 == '\0') {
          iVar4 = func_0x0c3c8a18();
          if ((iVar4 != 0) && (iRam200b5c94 != iVar4)) {
            func_0x0c3ccccc();
          }
          func_0x0c1bbaba(piRam200cc86c[3],2);
          func_0x0c1c303a(uVar3,0xff333333,0);
          iVar4 = *piRam200cc86c;
          uVar3 = func_0x0c0645e0(0x2c6abeee);
          func_0x0c1f01be(iVar4,uVar3);
          func_0x0c3ccca0(1);
        }
        else {
          iVar5 = func_0x0c3c8a2c();
          iVar1 = func_0x0c3c8a18();
          func_0x0c06b0e8(6,0x2c6ac5c9,0x2c6ac5bc,0x2c6adada,iVar4);
          func_0x0c06b0e8(6,0x2c6ac5de,0x2c6ac5bc,0x2c6adada,iVar5);
          func_0x0c06b0e8(6,0x2c6ac5f3,0x2c6ac5bc,0x2c6adada,iVar5);
          func_0x0c3ccca0(0);
          if (((0 < iVar5) || ((iVar5 == 0 && (iVar5 = iVar1, 0 < iVar1)))) && (iVar5 != iVar4)) {
            func_0x0c3ccccc(iVar5);
          }
          func_0x0c1bba44(piRam200cc86c[3],2);
          func_0x0c1c303a(uVar3,0xffffffff,0);
          iVar4 = *piRam200cc86c;
          uVar3 = func_0x0c0645e0(0x2c6abf07);
          func_0x0c1f01be(iVar4,uVar3);
        }
        func_0x0c3b466c(0x16000b,0,1);
        return;
      }
      uVar3 = 0x2c6ac5b0;
    }
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adada,uVar3);
  }
  else {
    iVar5 = func_0x0c3c8a18();
    iVar4 = iRam200b5c94;
    if ((iVar5 != 0) && (iRam200b5c94 != iVar5)) {
      func_0x0c3ccccc();
      iVar4 = iVar5;
    }
    func_0x0c3b466c(0x16000b,0,1);
    FUN_0c247254(iVar4);
  }
  return;
}


