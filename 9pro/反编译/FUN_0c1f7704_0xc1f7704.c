// FUN_0c1f7704 @ 0xc1f7704  (thumb)

void FUN_0c1f7704(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if (((*(byte *)(param_2 + 8) & 0x7f) == 4) && (param_1 != 0)) {
    uStack_30 = FUN_0c21936c();
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0xc23) {
      uRam200c91dc = 1;
    }
    else if (iVar1 == 0xc22) {
      uRam200c91dc = 2;
    }
    else if (iVar1 - 0xd24U < 2) {
      uRam200c91dc = 3;
    }
    else {
      uRam200c91dc = 0;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_36 = *(undefined2 *)(param_1 + 2);
    uStack_28 = 0xc436481;
    uStack_1c = 0xc436481;
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


