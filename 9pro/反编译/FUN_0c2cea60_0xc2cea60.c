//  @ 0xc2cea60  (thumb)

void FUN_0c2cea60(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined1 unaff_r10;
  char *unaff_r11;
  
  if ((param_2 == 0) || (*(char *)(param_3 + 9) == '\0')) {
    func_0x0c068350(unaff_r7 + 8,0x96,0x2c64bb12,*(undefined4 *)(param_3 + 4));
  }
  else {
    func_0x0c068350(unaff_r7 + 8,0x96,0x2c76bb12,*(undefined4 *)(param_3 + 4));
    iVar2 = func_0x0c434888(unaff_r7 + 8);
    *(undefined1 *)(iVar2 + unaff_r7 + 8) = unaff_r10;
  }
  func_0x0c1e3e08();
  func_0x0c1bafe2();
  if (*(char *)(unaff_r5 + 0x14) != '\x0f') {
    func_0x0c46abd8();
  }
  func_0x0c1efff6();
  func_0x0c1bc880();
  if (0x174 < (short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))) {
    func_0x0c1bba44();
    func_0x0c1bafe2();
  }
  uVar3 = func_0x0c3bda64(*unaff_r9);
  func_0x0c1c2f3a(uVar3,0xff222222,0);
  func_0x0c1baf58(uVar3,0x144,0x50);
  if (*unaff_r11 == '\0') {
    cVar1 = *(char *)(unaff_r5 + 0x21);
  }
  else {
    cVar1 = *(char *)(iRam200d02bc * 0xc + *(int *)(unaff_r5 + 0x34) + 1);
  }
  if (cVar1 == '\x01') {
    uVar4 = 0x2c6de002;
  }
  else {
    uVar4 = 0x2c6de000;
  }
  uVar4 = func_0x0c0645e0(uVar4);
  func_0x0c3bdb78(uVar3,uVar4);
  uVar4 = func_0x0c3bda80(uVar3);
  uVar5 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar3,uVar5,0);
  func_0x0c1c303a(uVar4,0xff277af7,0);
  func_0x0c1c1158(uVar3,&UNK_0c354635,7,0);
  func_0x0c1bafe2(uVar3,5,0,0xfffffffc);
  return;
}


