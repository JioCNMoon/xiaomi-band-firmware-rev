// FUN_0c7b43b2 @ 0xc7b43b2  (thumb)

void FUN_0c7b43b2(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar4;
  uint unaff_r11;
  int iVar5;
  
code_r0x0c7b43b2:
  iVar5 = 0x42;
  iVar3 = unaff_r4;
  goto FUN_0c7b43b6;
  do {
    switch(*unaff_r8) {
    case 0x2c:
    case 0x35:
      goto code_r0x0c7b43b2;
    case 0x2d:
      iVar5 = 0x43;
    default:
FUN_0c7b43b6:
      *param_1 = iVar5;
      if ((ushort)(*(short *)(iVar3 + 0x14) - 5U) < 2) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + param_2 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
      }
      iVar5 = FUN_0c7b69b0();
      if (iVar5 == 0) {
LAB_0c7b4460:
        if (unaff_r11 <= (unaff_r5 + 1U & 0xffff)) {
LAB_0c7b45d6:
          uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
          uVar1 = FUN_0c8753e0();
          func_0x0c596248(uVar1,0x144,0x58);
          func_0x0c597290(uVar1,5,0,0xffffffe6);
          *(undefined2 *)(unaff_r7 + 0x38) = 0x2222;
          *(undefined1 *)(unaff_r7 + 0x3a) = 0x22;
          FUN_0c87552c(uVar1,*(undefined4 *)(unaff_r7 + 0x38));
          FUN_0c909364(uVar1,0x20119f74,0xff,0);
          FUN_0c76ba24(0xc);
          FUN_0c76ba24(0xb);
          uVar2 = FUN_0ca41974(0x2cc9b9e8);
          FUN_0c8755f8(uVar1,0x2cbe8de4,uVar2);
          func_0x0c595e50(uVar1,&UNK_0c7b4c09,7,uVar4);
          func_0x0c596cf0(uVar1,0x4000);
          if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x46) == '\0') {
            return;
          }
          FUN_0c7bb444();
          return;
        }
      }
      else {
        if (unaff_r5 != 0) {
          if (unaff_r5 == 1) {
            func_0x0c595b38(iVar5,2,0);
            uVar1 = FUN_0c909348(0x20119f8c);
            func_0x0c595d58(iVar5,uVar1,0);
            *(undefined2 *)(unaff_r7 + 0x20) = 0xa30f;
            *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
            func_0x0c5966a0(iVar5,*(undefined4 *)(unaff_r7 + 0x20),0);
          }
          else if (unaff_r5 == 2) {
            func_0x0c595b38(iVar5,2,0);
            uVar1 = FUN_0c909348(0x20119cf8);
            func_0x0c595d58(iVar5,uVar1,0);
            FUN_0c7ae58c(iVar5);
            uVar1 = func_0x0c597170();
            uVar2 = FUN_0c909348(0x20119f5c);
            func_0x0c595d58(uVar1,uVar2,0);
            func_0x0c597290(uVar1,2,0,0x10e);
            *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
            *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
            func_0x0c5966a0(uVar1,*(undefined4 *)(unaff_r7 + 0x34),0);
            func_0x0c596868(uVar1,0xff,0);
            uVar2 = FUN_0ca41974(0x2cc9b9c8);
            func_0x0c595c20(uVar1,uVar2);
          }
          goto LAB_0c7b4460;
        }
        func_0x0c595b38(iVar5,2,0);
        uVar1 = FUN_0c909348();
        func_0x0c595d58(iVar5,uVar1,0);
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
        func_0x0c5966a0(iVar5,*(undefined4 *)(unaff_r7 + 0x1c),0);
        func_0x0c596868(iVar5,0xff,0);
        if (unaff_r11 < 2) goto LAB_0c7b45d6;
      }
      unaff_r4 = iVar3 + 0x2c;
      unaff_r5 = unaff_r5 + 1;
      iVar5 = *(int *)(unaff_r7 + 0x3c);
      param_2 = unaff_r5 * 3;
      param_1 = (int *)(iVar5 + unaff_r5 * 0xc);
      param_1[1] = (uint)*(ushort *)(iVar3 + 0x40);
      iVar5 = *(int *)(iVar5 + unaff_r5 * 0xc);
      iVar3 = unaff_r4;
      if ((iVar5 != 0x9b) && (5 < iVar5 - 0x42U)) {
        if ((iVar5 == 0x9c) || (iVar5 - 0x48U < 5)) {
          switch(*unaff_r8) {
          case 0x2c:
          case 0x35:
            iVar5 = 0x48;
            break;
          case 0x2d:
            iVar5 = 0x49;
            break;
          case 0x2e:
            iVar5 = 0x4a;
            break;
          case 0x2f:
            iVar5 = 0x4b;
            break;
          case 0x30:
            iVar5 = 0x4c;
          }
        }
        break;
      }
      break;
    case 0x2e:
      iVar5 = 0x45;
      break;
    case 0x2f:
      iVar5 = 0x46;
      break;
    case 0x30:
      iVar5 = 0x47;
      break;
    }
  } while( true );
}


