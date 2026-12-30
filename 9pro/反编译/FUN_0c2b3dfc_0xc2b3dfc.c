// FUN_0c2b3dfc @ 0xc2b3dfc  (thumb)

void FUN_0c2b3dfc(int param_1,int param_2)

{
  undefined1 auStack_70 [8];
  undefined2 uStack_68;
  
  if (param_1 != 0) {
    if ((0x5c < param_2) && (cRam200cf6f0 == '\0')) {
      cRam200cf6f0 = '\x01';
      func_0x0c4349c0(auStack_70,0,0x60);
      auStack_70[0] = 2;
      uStack_68 = 0x502;
      FUN_0c2f40fc(auStack_70);
    }
    FUN_0c1dbc38(param_1,param_2,0);
  }
  return;
}


