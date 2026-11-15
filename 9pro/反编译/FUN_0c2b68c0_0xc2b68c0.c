//  @ 0xc2b68c0  (thumb)

void FUN_0c2b68c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_38;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    if (cRam200c9315 == '\x01') {
      cRam200c9315 = '\x02';
      func_0x0c1f02ec(*(undefined4 *)(iRam200cf748 + 0x14),0);
      func_0x0c1bba44(*(undefined4 *)(iRam200cf748 + 0x18),1);
      FUN_0c2b67e4(0x200c9315,0);
    }
    else {
      uVar3 = *(undefined4 *)(iRam200cf6d4 + 0x10);
      func_0x0c1f02ec(*(undefined4 *)(iRam200cf748 + 0x14),0);
      iVar2 = iRam200cf6d4;
      uVar1 = func_0x0c0645e0(0x2c6d5be4);
      func_0x0c46aee8(iVar2,uVar3,&UNK_0c333e45,&UNK_0c33687d,uVar1);
    }
  }
  else if (iVar2 == 1) {
    func_0x0c4349c0(auStack_44,0,0x2c);
    uStack_40 = 0xe0004;
    iStack_38 = iVar2;
    func_0x0c3ca7b4(auStack_44);
  }
  return;
}


