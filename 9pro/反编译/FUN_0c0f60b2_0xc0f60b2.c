//  @ 0xc0f60b2  (thumb)

void FUN_0c0f60b2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  char *unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_3 = param_1;
  }
  iVar1 = func_0x0c090670(*unaff_r6,0x2c648d75,param_3,&UNK_0c1700e9);
  if ((iVar1 == 0) && (iVar1 = func_0x0c090670(*unaff_r6,0x2c648d90), iVar1 == 0)) {
    func_0x0c068350(unaff_r7 + 0x50,0x10,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x14));
    iVar1 = func_0x0c090670(*unaff_r6,0x2c648cbf,unaff_r7 + 0x50,&UNK_0c1700e9);
    if (iVar1 == 0) goto LAB_0c0f6118;
  }
  func_0x0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a);
  func_0x0c070790();
LAB_0c0f6118:
  if (*unaff_r10 != '\0') {
    *unaff_r10 = '\0';
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1f < 0) {
    if (*unaff_r4 == 0x202) {
      func_0x0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee);
    }
    func_0x0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1e < 0) {
    func_0x0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(unaff_r11 + 4));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1d < 0) {
    func_0x0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(unaff_r11 + 4));
  }
  return;
}


