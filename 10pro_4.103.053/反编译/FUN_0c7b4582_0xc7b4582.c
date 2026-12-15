// FUN_0c7b4582 @ 0xc7b4582  (thumb)

void FUN_0c7b4582(int *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uVar7;
  uint unaff_r11;
  
code_r0x0c7b4582:
  iVar3 = 0x45;
  iVar6 = unaff_r8;
  goto FUN_0c7b4340;
  do {
    switch(*unaff_r9) {
    case 0x2c:
    case 0x35:
      iVar3 = 0x42;
    default:
FUN_0c7b4340:
      *param_1 = iVar3;
      if ((ushort)(*(short *)(iVar6 + 0x14) - 5U) < 2) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + param_2 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
      }
      iVar3 = FUN_0c7b69b0();
      if (iVar3 == 0) {
LAB_0c7b43a0:
        if (unaff_r11 <= (unaff_r4 + 1U & 0xffff)) {
LAB_0c7b468a:
          uVar7 = *(undefined4 *)(unaff_r7 + 8);
          uVar4 = FUN_0c8753e0();
          func_0x0c596248(uVar4,0x144,0x58);
          func_0x0c597290(uVar4,5,0,0xffffffe6);
          *(undefined2 *)(unaff_r7 + 0x38) = 0x2222;
          *(undefined1 *)(unaff_r7 + 0x3a) = 0x22;
          FUN_0c87552c(uVar4,*(undefined4 *)(unaff_r7 + 0x38));
          FUN_0c909364(uVar4,0x20119f74,0xff,0);
          cVar1 = FUN_0c76ba24(0xc);
          cVar2 = FUN_0c76ba24(0xb);
          if (cVar1 == cVar2) {
            uVar5 = 0x2cc95af4;
          }
          else {
            uVar5 = 0x2cc9b9fc;
          }
          uVar5 = FUN_0ca41974(uVar5);
          FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
          func_0x0c595e50(uVar4,&UNK_0c7b4c09,7,uVar7);
          func_0x0c596cf0(uVar4,0x4000);
          if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x46) != '\0') {
            FUN_0c7bb444();
            return;
          }
          return;
        }
      }
      else {
        if (unaff_r4 != 0) {
          if (unaff_r4 == 1) {
            func_0x0c595b38(iVar3,2,0);
            uVar4 = FUN_0c909348(0x20119f8c);
            func_0x0c595d58(iVar3,uVar4,0);
            if (unaff_r5 == 2) {
              *(undefined2 *)(unaff_r7 + 0x28) = 0x88ff;
              *(undefined1 *)(unaff_r7 + 0x2a) = 0x47;
              func_0x0c5966a0(iVar3,*(undefined4 *)(unaff_r7 + 0x28),0);
            }
            else if (unaff_r5 == 3) {
              *(undefined2 *)(unaff_r7 + 0x2c) = 0xbd3a;
              *(undefined1 *)(unaff_r7 + 0x2e) = 0x21;
              func_0x0c5966a0(iVar3,*(undefined4 *)(unaff_r7 + 0x2c),0);
            }
          }
          else if (unaff_r4 == 2) {
            func_0x0c595b38(iVar3,2,0);
            uVar4 = FUN_0c909348(0x20119cf8);
            func_0x0c595d58(iVar3,uVar4,0);
            FUN_0c7ae58c(iVar3);
            if (unaff_r5 == 3) {
              uVar4 = func_0x0c597170();
              uVar7 = FUN_0c909348(0x20119f5c);
              func_0x0c595d58(uVar4,uVar7,0);
              func_0x0c597290(uVar4,2,0,0x10e);
              *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
              *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
              func_0x0c5966a0(uVar4,*(undefined4 *)(unaff_r7 + 0x34),0);
              func_0x0c596868(uVar4,0xff,0);
              uVar7 = FUN_0ca41974(0x2cc9b9a8);
              func_0x0c595c20(uVar4,uVar7);
            }
            else if (unaff_r5 == 2) {
              uVar4 = func_0x0c597170();
              uVar7 = FUN_0c909348(0x20119f5c);
              func_0x0c595d58(uVar4,uVar7,0);
              func_0x0c597290(uVar4);
              *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
              *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
              func_0x0c5966a0(uVar4,*(undefined4 *)(unaff_r7 + 0x34),0);
              func_0x0c596868(uVar4,0xff,0);
              uVar7 = FUN_0ca41974(0x2cc8fd4c);
              func_0x0c595c20(uVar4,uVar7);
            }
          }
          goto LAB_0c7b43a0;
        }
        func_0x0c595b38(iVar3,2,0);
        uVar4 = FUN_0c909348(0x20119d34);
        func_0x0c595d58(iVar3,uVar4,0);
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
        func_0x0c5966a0(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),0);
        func_0x0c596868(iVar3,0xff,0);
        if (unaff_r11 < 2) goto LAB_0c7b468a;
      }
      unaff_r8 = iVar6 + 0x2c;
      unaff_r4 = unaff_r4 + 1;
      iVar3 = *(int *)(unaff_r7 + 0x3c);
      param_2 = unaff_r4 * 3;
      param_1 = (int *)(iVar3 + unaff_r4 * 0xc);
      param_1[1] = (uint)*(ushort *)(iVar6 + 0x40);
      iVar3 = *(int *)(iVar3 + unaff_r4 * 0xc);
      iVar6 = unaff_r8;
      if ((iVar3 != 0x9b) && (5 < iVar3 - 0x42U)) {
        if ((iVar3 == 0x9c) || (iVar3 - 0x48U < 5)) {
          switch(*unaff_r9) {
          case 0x2c:
          case 0x35:
            iVar3 = 0x48;
            break;
          case 0x2d:
            iVar3 = 0x49;
            break;
          case 0x2e:
            iVar3 = 0x4a;
            break;
          case 0x2f:
            iVar3 = 0x4b;
            break;
          case 0x30:
            iVar3 = 0x4c;
          }
        }
        break;
      }
      break;
    case 0x2d:
      iVar3 = 0x43;
      break;
    case 0x2e:
      goto code_r0x0c7b4582;
    case 0x2f:
      iVar3 = 0x46;
      break;
    case 0x30:
      iVar3 = 0x47;
      break;
    }
  } while( true );
}


