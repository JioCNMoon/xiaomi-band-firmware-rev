// FUN_0c7b433c @ 0xc7b433c  (thumb)

void FUN_0c7b433c(int *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  undefined4 *unaff_r9;
  undefined4 uVar6;
  uint unaff_r11;
  int iVar7;
  
code_r0x0c7b433c:
  iVar7 = 0x42;
  iVar5 = unaff_r8;
  goto FUN_0c7b4340;
  do {
    switch(*unaff_r9) {
    case 0x2c:
    case 0x35:
      goto code_r0x0c7b433c;
    case 0x2d:
      iVar7 = 0x43;
    default:
FUN_0c7b4340:
      *param_1 = iVar7;
      if ((ushort)(*(short *)(iVar5 + 0x14) - 5U) < 2) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + param_2 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
      }
      iVar7 = FUN_0c7b69b0();
      if (iVar7 == 0) {
LAB_0c7b43a0:
        if (unaff_r11 <= (unaff_r4 + 1U & 0xffff)) {
LAB_0c7b468a:
          uVar6 = *(undefined4 *)(unaff_r7 + 8);
          uVar3 = FUN_0c8753e0();
          func_0x0c596248(uVar3,0x144,0x58);
          func_0x0c597290(uVar3,5,0,0xffffffe6);
          *(undefined2 *)(unaff_r7 + 0x38) = 0x2222;
          *(undefined1 *)(unaff_r7 + 0x3a) = 0x22;
          FUN_0c87552c(uVar3,*(undefined4 *)(unaff_r7 + 0x38));
          FUN_0c909364(uVar3,0x20119f74,0xff,0);
          cVar1 = FUN_0c76ba24(0xc);
          cVar2 = FUN_0c76ba24(0xb);
          if (cVar1 == cVar2) {
            uVar4 = 0x2cc95af4;
          }
          else {
            uVar4 = 0x2cc9b9fc;
          }
          uVar4 = FUN_0ca41974(uVar4);
          FUN_0c8755f8(uVar3,0x2cbe8de4,uVar4);
          func_0x0c595e50(uVar3,&UNK_0c7b4c09,7,uVar6);
          func_0x0c596cf0(uVar3,0x4000);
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
            func_0x0c595b38(iVar7,2,0);
            uVar3 = FUN_0c909348(0x20119f8c);
            func_0x0c595d58(iVar7,uVar3,0);
            if (unaff_r5 == 2) {
              *(undefined2 *)(unaff_r7 + 0x28) = 0x88ff;
              *(undefined1 *)(unaff_r7 + 0x2a) = 0x47;
              func_0x0c5966a0(iVar7,*(undefined4 *)(unaff_r7 + 0x28),0);
            }
            else if (unaff_r5 == 3) {
              *(undefined2 *)(unaff_r7 + 0x2c) = 0xbd3a;
              *(undefined1 *)(unaff_r7 + 0x2e) = 0x21;
              func_0x0c5966a0(iVar7,*(undefined4 *)(unaff_r7 + 0x2c),0);
            }
          }
          else if (unaff_r4 == 2) {
            func_0x0c595b38(iVar7,2,0);
            uVar3 = FUN_0c909348(0x20119cf8);
            func_0x0c595d58(iVar7,uVar3,0);
            FUN_0c7ae58c(iVar7);
            if (unaff_r5 == 3) {
              uVar3 = func_0x0c597170();
              uVar6 = FUN_0c909348(0x20119f5c);
              func_0x0c595d58(uVar3,uVar6,0);
              func_0x0c597290(uVar3,2,0,0x10e);
              *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
              *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
              func_0x0c5966a0(uVar3,*(undefined4 *)(unaff_r7 + 0x34),0);
              func_0x0c596868(uVar3,0xff,0);
              uVar6 = FUN_0ca41974(0x2cc9b9a8);
              func_0x0c595c20(uVar3,uVar6);
            }
            else if (unaff_r5 == 2) {
              uVar3 = func_0x0c597170();
              uVar6 = FUN_0c909348(0x20119f5c);
              func_0x0c595d58(uVar3,uVar6,0);
              func_0x0c597290(uVar3);
              *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
              *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
              func_0x0c5966a0(uVar3,*(undefined4 *)(unaff_r7 + 0x34),0);
              func_0x0c596868(uVar3,0xff,0);
              uVar6 = FUN_0ca41974(0x2cc8fd4c);
              func_0x0c595c20(uVar3,uVar6);
            }
          }
          goto LAB_0c7b43a0;
        }
        func_0x0c595b38(iVar7,2,0);
        uVar3 = FUN_0c909348(0x20119d34);
        func_0x0c595d58(iVar7,uVar3,0);
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
        func_0x0c5966a0(iVar7,*(undefined4 *)(unaff_r7 + 0x1c),0);
        func_0x0c596868(iVar7,0xff,0);
        if (unaff_r11 < 2) goto LAB_0c7b468a;
      }
      unaff_r8 = iVar5 + 0x2c;
      unaff_r4 = unaff_r4 + 1;
      iVar7 = *(int *)(unaff_r7 + 0x3c);
      param_2 = unaff_r4 * 3;
      param_1 = (int *)(iVar7 + unaff_r4 * 0xc);
      param_1[1] = (uint)*(ushort *)(iVar5 + 0x40);
      iVar7 = *(int *)(iVar7 + unaff_r4 * 0xc);
      iVar5 = unaff_r8;
      if ((iVar7 != 0x9b) && (5 < iVar7 - 0x42U)) {
        if ((iVar7 == 0x9c) || (iVar7 - 0x48U < 5)) {
          switch(*unaff_r9) {
          case 0x2c:
          case 0x35:
            iVar7 = 0x48;
            break;
          case 0x2d:
            iVar7 = 0x49;
            break;
          case 0x2e:
            iVar7 = 0x4a;
            break;
          case 0x2f:
            iVar7 = 0x4b;
            break;
          case 0x30:
            iVar7 = 0x4c;
          }
        }
        break;
      }
      break;
    case 0x2e:
      iVar7 = 0x45;
      break;
    case 0x2f:
      iVar7 = 0x46;
      break;
    case 0x30:
      iVar7 = 0x47;
      break;
    }
  } while( true );
}


