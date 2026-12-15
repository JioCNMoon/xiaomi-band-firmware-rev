// FUN_0c8fef70 @ 0xc8fef70  (thumb)

void FUN_0c8fef70(char *param_1)

{
  undefined1 uStack_3d;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if (*param_1 == '\0') {
    FUN_0c8a9d9c(6);
    FUN_0c8aba64();
    FUN_0ca4ef40(6,0,0x2ccd691c,0x2ccd64ec,0x2ce05310);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_34 = 10;
    puStack_30 = &uStack_3d;
    uStack_36 = 0x11;
    uStack_28 = 0xc871e21;
    uStack_1c = 0xc871e51;
    uStack_3d = 1;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce05310,*param_1);
  return;
}


