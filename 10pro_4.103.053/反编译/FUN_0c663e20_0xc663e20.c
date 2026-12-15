// FUN_0c663e20 @ 0xc663e20  (thumb)

void FUN_0c663e20(void)

{
  int iVar1;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (iRam20106e94 != 0) {
    iVar1 = func_0x0c597408();
    if (iVar1 == 0) {
      func_0x0c596e18(auStack_70,0,0x2c);
      uStack_64 = *(undefined4 *)(iRam20106e94 + 0xc);
      uStack_6c = 0x40002;
      (*pcRam200eae94)(auStack_70);
      func_0x0c596e18(auStack_44,0);
      uStack_40 = 0x40005;
      (*pcRam200eae90)(auStack_44);
    }
    else if (iVar1 == 1) {
      func_0x0c596e18(auStack_44,0);
      uStack_40 = CONCAT22(4,(undefined2)uStack_40);
      (*pcRam200eae94)(auStack_44);
    }
  }
  return;
}


