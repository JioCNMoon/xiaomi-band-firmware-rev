// FUN_0c7fbb90 @ 0xc7fbb90  (thumb)

void FUN_0c7fbb90(undefined4 param_1,int param_2)

{
  undefined1 uStack_3d;
  undefined1 auStack_3c [8];
  undefined1 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  if (iRam20113eac == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea11c);
  }
  else {
    if (param_2 != 0) {
      func_0x0c597748(param_2);
    }
    *(undefined4 *)(iRam20113eac + 8) = 0;
    FUN_0c8aba64();
    func_0x0c596e18(auStack_3c,0,0x2c);
    puStack_30 = &uStack_3d;
    uStack_2c = 0x2cca8d3c;
    uStack_34 = 10;
    uStack_3d = 1;
    (*pcRam200eae94)(auStack_3c);
    FUN_0c8a9d9c(6);
  }
  return;
}


