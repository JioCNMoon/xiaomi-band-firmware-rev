//  @ 0xc2af3b8  (thumb)

void FUN_0c2af3b8(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_14;
  
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = *(int *)(*(int *)(iRam200cf3ac + 8) + 0x10);
  if (iVar3 == 1) {
    if (cRam200c8ac8 != '\x01') {
      uStack_14 = *(undefined4 *)(iRam200cf3ac + 0xc);
      uVar2 = 0x2c6d3a35;
LAB_0c2af404:
      uVar2 = func_0x0c0645e0(uVar2);
      func_0x0c46aee8(uVar4,uStack_14,&UNK_0c32ba45,&UNK_0c32f359,uVar2);
      goto LAB_0c2af3e8;
    }
    uVar1 = 0;
    cRam200c8ac8 = '\x02';
  }
  else {
    if (iVar3 != 2) goto LAB_0c2af3e8;
    if (cRam200c8ac9 != '\x01') {
      uStack_14 = *(undefined4 *)(iRam200cf3ac + 0xc);
      uVar2 = 0x2c6d3a4a;
      goto LAB_0c2af404;
    }
    cRam200c8ac9 = '\x02';
    uVar1 = 1;
  }
  FUN_0c2af2d4(uVar1);
  func_0x0c1f02ec(*(undefined4 *)(iRam200cf3ac + 8),0);
LAB_0c2af3e8:
  func_0x0c45d29c(0x200c8ac8);
  func_0x0c3b466c(0xc0004,0,1);
  return;
}


