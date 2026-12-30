// FUN_0c3e4374 @ 0xc3e4374  (thumb)

undefined4 FUN_0c3e4374(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  func_0x0c4349c0(auStack_28,0,0x10);
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined4 *)(param_1 + 0x14) = param_4;
LAB_0c3e4394:
    if ((param_2 != 0) && (0 < param_3)) {
      iStack_20 = FUN_0c071170(param_3);
      if (iStack_20 == 0) {
        return 0xfffffffd;
      }
      func_0x0c4349f0(iStack_20,param_2,param_3);
      goto LAB_0c3e43b8;
    }
  }
  else if (*(char *)(param_1 + 8) != '\x04') goto LAB_0c3e4394;
  iStack_20 = 0;
LAB_0c3e43b8:
  iStack_24 = param_1;
  iStack_1c = param_3;
  FUN_0c46fcc8(auStack_28);
  return 0;
}


