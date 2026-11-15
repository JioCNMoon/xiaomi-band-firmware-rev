//  @ 0xc10130c  (thumb)

void FUN_0c10130c(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if (*param_2 == '=') {
    param_2 = param_2 + 1;
    if (0x3c < param_3) {
      func_0x0c4349f0(param_1,param_2,0x3b);
      *(undefined1 *)(param_1 + 0x3b) = 0;
      return;
    }
    goto LAB_0c10132a;
  }
  if (*param_2 == '@') {
    if (param_3 < 0x3d) {
      param_2 = param_2 + 1;
    }
    else {
      iVar1 = param_3 - 0x38;
      func_0x0c4349f0(param_1,0x2c6f6a07,3);
      param_3 = 0x39;
      param_2 = param_2 + iVar1;
      param_1 = param_1 + 3;
    }
    goto LAB_0c10132a;
  }
  iVar1 = func_0x0c0667a4(param_2,10);
  func_0x0c4349f0(param_1,0x2c64b58e,9);
  param_1 = param_1 + 9;
  if (param_3 < 0x2d) {
    if (iVar1 != 0) {
LAB_0c101398:
      param_3 = iVar1 - (int)param_2;
      goto LAB_0c10139c;
    }
    func_0x0c4349f0(param_1,param_2,param_3);
    param_1 = param_1 + param_3;
  }
  else {
    if (iVar1 != 0) goto LAB_0c101398;
LAB_0c10139c:
    if (0x2c < param_3) {
      param_3 = 0x2d;
    }
    func_0x0c4349f0(param_1,param_2,param_3);
    func_0x0c4349f0(param_1 + param_3,0x2c6f6a07,3);
    param_1 = param_1 + param_3 + 3;
  }
  param_3 = 3;
  param_2 = (char *)0x2c64b598;
LAB_0c10132a:
  func_0x0c4349f0(param_1,param_2,param_3);
  return;
}


