// FUN_0c7b4538 @ 0xc7b4538  (thumb)

void FUN_0c7b4538(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar5;
  uint unaff_r11;
  
code_r0x0c7b4538:
  iVar1 = 0x45;
  iVar4 = unaff_r4;
  goto FUN_0c7b43b6;
  do {
    switch(*unaff_r8) {
    case 0x2c:
    case 0x35:
      iVar1 = 0x42;
    default:
FUN_0c7b43b6:
      *param_1 = iVar1;
      if ((ushort)(*(short *)(iVar4 + 0x14) - 5U) < 2) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + param_2 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
      }
      iVar1 = FUN_0c7b69b0();
      if (iVar1 == 0) {
LAB_0c7b4460:
        if (unaff_r11 <= (unaff_r5 + 1U & 0xffff)) {
LAB_0c7b45d6:
          uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
          uVar2 = FUN_0c8753e0();
          func_0x0c596248(uVar2,0x144,0x58);
          func_0x0c597290(uVar2,5,0,0xffffffe6);
          *(undefined2 *)(unaff_r7 + 0x38) = 0x2222;
          *(undefined1 *)(unaff_r7 + 0x3a) = 0x22;
          FUN_0c87552c(uVar2,*(undefined4 *)(unaff_r7 + 0x38));
          FUN_0c909364(uVar2,0x20119f74,0xff,0);
          FUN_0c76ba24(0xc);
          FUN_0c76ba24(0xb);
          uVar3 = FUN_0ca41974(0x2cc9b9e8);
          FUN_0c8755f8(uVar2,0x2cbe8de4,uVar3);
          func_0x0c595e50(uVar2,&UNK_0c7b4c09,7,uVar5);
          func_0x0c596cf0(uVar2,0x4000);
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
            func_0x0c595b38(iVar1,2,0);
            uVar2 = FUN_0c909348(0x20119f8c);
            func_0x0c595d58(iVar1,uVar2,0);
            *(undefined2 *)(unaff_r7 + 0x20) = 0xa30f;
            *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
            func_0x0c5966a0(iVar1,*(undefined4 *)(unaff_r7 + 0x20),0);
          }
          else if (unaff_r5 == 2) {
            func_0x0c595b38(iVar1,2,0);
            uVar2 = FUN_0c909348(0x20119cf8);
            func_0x0c595d58(iVar1,uVar2,0);
            FUN_0c7ae58c(iVar1);
            uVar2 = func_0x0c597170();
            uVar3 = FUN_0c909348(0x20119f5c);
            func_0x0c595d58(uVar2,uVar3,0);
            func_0x0c597290(uVar2,2,0,0x10e);
            *(undefined2 *)(unaff_r7 + 0x34) = 0x9999;
            *(undefined1 *)(unaff_r7 + 0x36) = 0x99;
            func_0x0c5966a0(uVar2,*(undefined4 *)(unaff_r7 + 0x34),0);
            func_0x0c596868(uVar2,0xff,0);
            uVar3 = FUN_0ca41974(0x2cc9b9c8);
            func_0x0c595c20(uVar2,uVar3);
          }
          goto LAB_0c7b4460;
        }
        func_0x0c595b38(iVar1,2,0);
        uVar2 = FUN_0c909348();
        func_0x0c595d58(iVar1,uVar2,0);
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
        func_0x0c5966a0(iVar1,*(undefined4 *)(unaff_r7 + 0x1c),0);
        func_0x0c596868(iVar1,0xff,0);
        if (unaff_r11 < 2) goto LAB_0c7b45d6;
      }
      unaff_r4 = iVar4 + 0x2c;
      unaff_r5 = unaff_r5 + 1;
      iVar1 = *(int *)(unaff_r7 + 0x3c);
      param_2 = unaff_r5 * 3;
      param_1 = (int *)(iVar1 + unaff_r5 * 0xc);
      param_1[1] = (uint)*(ushort *)(iVar4 + 0x40);
      iVar1 = *(int *)(iVar1 + unaff_r5 * 0xc);
      iVar4 = unaff_r4;
      if ((iVar1 != 0x9b) && (5 < iVar1 - 0x42U)) {
        if ((iVar1 == 0x9c) || (iVar1 - 0x48U < 5)) {
          switch(*unaff_r8) {
          case 0x2c:
          case 0x35:
            iVar1 = 0x48;
            break;
          case 0x2d:
            iVar1 = 0x49;
            break;
          case 0x2e:
            iVar1 = 0x4a;
            break;
          case 0x2f:
            iVar1 = 0x4b;
            break;
          case 0x30:
            iVar1 = 0x4c;
          }
        }
        break;
      }
      break;
    case 0x2d:
      iVar1 = 0x43;
      break;
    case 0x2e:
      goto code_r0x0c7b4538;
    case 0x2f:
      iVar1 = 0x46;
      break;
    case 0x30:
      iVar1 = 0x47;
      break;
    }
  } while( true );
}


