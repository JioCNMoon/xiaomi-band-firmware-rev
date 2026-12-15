// FUN_0c6d803c @ 0xc6d803c  (thumb)

void FUN_0c6d803c(void)

{
  int aiStack_4c [2];
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int *piStack_30;
  
  aiStack_4c[0] = func_0x0c597408();
  if (aiStack_4c[0] == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ed84,0x2cc6f35c,0x2cdd2c08);
  }
  else {
    aiStack_4c[1] = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    func_0x0c596e18(auStack_3c,0,0x2c);
    piStack_30 = aiStack_4c;
    uStack_38 = 0x3f0001;
    (*pcRam200eae94)(auStack_3c);
  }
  return;
}


