// FUN_0c843780 @ 0xc843780  (thumb)

void FUN_0c843780(void)

{
  undefined8 uVar1;
  int aiStack_44 [2];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  aiStack_44[0] = func_0x0c596998();
  if (aiStack_44[0] != 7) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbb3e0,0x2ccbb310,0x2cdef7a4);
  aiStack_44[1] = 2;
  uVar1 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x94ef3,aiStack_44,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,aiStack_44,2);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x210005;
  (*pcRam200eae94)(auStack_3c);
  return;
}


