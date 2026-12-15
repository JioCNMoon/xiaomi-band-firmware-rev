// FUN_0c7b47f6 @ 0xc7b47f6  (thumb)

void FUN_0c7b47f6(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  undefined4 uVar7;
  int unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  
  while( true ) {
    *param_1 = param_4;
    if ((ushort)(*(short *)(unaff_r4 + 0x14) - 5U) < 2) {
      *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + unaff_r9 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
    }
    iVar4 = FUN_0c7b69b0();
    if (iVar4 != 0) {
      if (unaff_r5 == 0) {
        func_0x0c595b38(iVar4,2,0);
        uVar5 = FUN_0c909348(0x20119d34);
        func_0x0c595d58(iVar4,uVar5,0);
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
        func_0x0c5966a0(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),0);
        func_0x0c596868(iVar4,0xff,0);
      }
      else if (unaff_r5 == 1) {
        func_0x0c595b38(iVar4,2,0);
        uVar5 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(iVar4,uVar5,0);
        *(undefined2 *)(unaff_r7 + 0x24) = 0xe61b;
        *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
        func_0x0c5966a0(iVar4,*(undefined4 *)(unaff_r7 + 0x24),0);
      }
      else if ((unaff_r5 - 2 & 0xffff) < 2) {
        uVar5 = FUN_0c7abda4();
        *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
        iVar6 = FUN_0c7abdc8(iVar4);
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          *(int *)(unaff_r7 + 4) = iVar6;
          if (iVar6 != 0) {
            uVar5 = FUN_0c909348(0x20119cf8);
            func_0x0c595d58(*(undefined4 *)(unaff_r7 + 0xc),uVar5,0);
            func_0x0c595b38(*(undefined4 *)(unaff_r7 + 0xc),2,0);
            FUN_0c7ae58c(*(undefined4 *)(unaff_r7 + 0xc));
            func_0x0c595b38(*(undefined4 *)(unaff_r7 + 4),2,0);
          }
          iVar6 = *(int *)(*(int *)(unaff_r7 + 0x3c) + unaff_r9 * 4);
          if ((iVar6 == 0x42) || (iVar6 == 0x48)) {
            uVar5 = func_0x0c597170(iVar4);
            uVar7 = FUN_0ca41974(0x2cc8ff8c);
            func_0x0c595c20(uVar5,uVar7);
            uVar7 = FUN_0c909348(0x2011a100);
            func_0x0c595d58(uVar5,uVar7,0);
            *(undefined2 *)(unaff_r7 + 0x30) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x32) = 0xff;
            func_0x0c5966a0(uVar5,*(undefined4 *)(unaff_r7 + 0x30),0);
            func_0x0c5974f0(uVar5);
            uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
            func_0x0c5964c0(uVar7,0x200007d1);
            iVar4 = func_0x0c596de8(uVar5);
            func_0x0c597290(uVar7,2,(-4 - iVar4) / 2,0);
            func_0x0c596ac8(uVar5,uVar7,0x15,4);
            func_0x0c595e50(uVar7,&UNK_0c7b4b71,0x2f,uVar5);
          }
        }
      }
    }
    unaff_r5 = unaff_r5 + 1;
    iVar4 = unaff_r4 + 0x2c;
    if (unaff_r11 <= (unaff_r5 & 0xffff)) break;
    iVar6 = *(int *)(unaff_r7 + 0x3c);
    unaff_r9 = unaff_r5 * 3;
    param_1 = (int *)(iVar6 + unaff_r5 * 0xc);
    param_1[1] = (uint)*(ushort *)(unaff_r4 + 0x40);
    param_4 = *(int *)(iVar6 + unaff_r5 * 0xc);
    unaff_r4 = iVar4;
    if ((param_4 == 0x9b) || (param_4 - 0x42U < 6)) {
      switch(*unaff_r10) {
      case 0x2c:
      case 0x35:
        param_4 = 0x42;
        break;
      case 0x2d:
        param_4 = 0x43;
        break;
      case 0x2e:
        param_4 = 0x45;
        break;
      case 0x2f:
        param_4 = 0x46;
        break;
      case 0x30:
        param_4 = 0x47;
      }
    }
    else if ((param_4 == 0x9c) || (param_4 - 0x48U < 5)) {
      switch(*unaff_r10) {
      case 0x2c:
      case 0x35:
        param_4 = 0x48;
        break;
      case 0x2d:
        param_4 = 0x49;
        break;
      case 0x2e:
        param_4 = 0x4a;
        break;
      case 0x2f:
        param_4 = 0x4b;
        break;
      case 0x30:
        param_4 = 0x4c;
      }
    }
  }
  uVar7 = *(undefined4 *)(unaff_r7 + 8);
  uVar5 = FUN_0c8753e0();
  func_0x0c596248(uVar5,0x144,0x58);
  func_0x0c597290(uVar5,5,0,0xffffffe6);
  *(undefined2 *)(unaff_r7 + 0x38) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x3a) = 0x22;
  FUN_0c87552c(uVar5,*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c909364(uVar5,0x20119f74,0xff,0);
  cVar1 = FUN_0c76ba24(0xc);
  cVar2 = FUN_0c76ba24(0xb);
  if (cVar1 == cVar2) {
    uVar3 = 0x2cc95af4;
  }
  else {
    uVar3 = 0x2cc9b9fc;
  }
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0c8755f8(uVar5,0x2cbe8de4,uVar3);
  func_0x0c595e50(uVar5,&UNK_0c7b4c09,7,uVar7);
  func_0x0c596cf0(uVar5,0x4000);
  if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x46) != '\0') {
    FUN_0c7bb444();
    return;
  }
  return;
}


