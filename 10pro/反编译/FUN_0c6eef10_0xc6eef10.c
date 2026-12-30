// FUN_0c6eef10 @ 0xc6eef10  (thumb)

void FUN_0c6eef10(undefined4 param_1,undefined2 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uStack_94;
  undefined1 auStack_90 [127];
  undefined1 uStack_11;
  int iStack_10;
  int iStack_c;
  
  FUN_0c6f2da4(0x2cd89140,0x2cd8843c,0x2cd88431,0x2cd893b4,0x1db);
  uStack_11 = 1;
  iStack_c = 0xff;
  iStack_c = FUN_0c6f1ad8();
  if (iStack_c == 0xa5) {
    FUN_0c6f2da4(0x2cd8869c,0x2cd8843c,0x2cd88431,0x2cd893b4,0x1e0);
    align_items(0x2cd886c8,0x24,&uStack_11,1);
  }
  else if (param_3 == '\0') {
    align_items(0x2cd888dc,0x24,&uStack_11,1);
    FUN_0c6ee3e8();
  }
  else {
    iStack_c = iRam200e0f84;
    if (iRam200e0f84 != 3) {
      FUN_0c6f2da4(0x2cd8915c,0x2cd884e4,0x2cd88431,0x2cd893b4,0x1e8,iRam200e0f84);
    }
    iRam200e0f84 = 4;
    iStack_10 = FUN_0c6eebdc(param_1,param_2);
    if (iStack_10 == 0) {
      iRam200e0f84 = 5;
      FUN_0c6f2da4(0x2cd89210,0x2cd8843c,0x2cd88431,0x2cd893b4,0x1ff,cRam20137748);
      if (cRam20137748 == '\0') {
        align_items(0x2cd89240,0x10,&uStack_11,1);
      }
      else {
        align_items(0x2cd89240,0x10,&uStack_11,1);
        iRam200e0f84 = 7;
        FUN_0c6ee3e8();
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8919c,0x2cd884e4,0x2cd88431,0x2cd893b4,0x1ee,iStack_10);
      if (iStack_10 == 0x12) {
        uStack_94 = 0;
        func_0x0c4c8980(auStack_90,0,0x7c);
        FUN_0c12a8bc(&uStack_94,0x80,0x2cd891dc,uRam2013774c);
        uVar1 = func_0x0c4c85b0(&uStack_94);
        align_items(&uStack_94,uVar1,&uStack_11,1);
      }
      else {
        align_items(0x2cd888b4,0x24,&uStack_11,1);
      }
      FUN_0c6ee3e8();
    }
  }
  return;
}


