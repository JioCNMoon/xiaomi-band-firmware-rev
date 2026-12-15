// FUN_0c7b48d4 @ 0xc7b48d4  (thumb)

void FUN_0c7b48d4(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  undefined4 uVar8;
  int unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  
code_r0x0c7b48d4:
  iVar6 = 0x47;
  iVar7 = unaff_r4;
  goto FUN_0c7b47f6;
  do {
    switch(*unaff_r10) {
    case 0x2c:
    case 0x35:
      iVar6 = 0x42;
    default:
FUN_0c7b47f6:
      while( true ) {
        *param_1 = iVar6;
        if ((ushort)(*(short *)(iVar7 + 0x14) - 5U) < 2) {
          *(undefined4 *)(*(int *)(unaff_r7 + 0x3c) + unaff_r9 * 4) =
               *(undefined4 *)(unaff_r7 + 0x10);
        }
        iVar6 = FUN_0c7b69b0();
        if (iVar6 != 0) {
          if (unaff_r5 == 0) {
            func_0x0c595b38(iVar6,2,0);
            uVar4 = FUN_0c909348(0x20119d34);
            func_0x0c595d58(iVar6,uVar4,0);
            *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
            *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
            func_0x0c5966a0(iVar6,*(undefined4 *)(unaff_r7 + 0x1c),0);
            func_0x0c596868(iVar6,0xff,0);
          }
          else if (unaff_r5 == 1) {
            func_0x0c595b38(iVar6,2,0);
            uVar4 = FUN_0c909348(0x20119f8c);
            func_0x0c595d58(iVar6,uVar4,0);
            *(undefined2 *)(unaff_r7 + 0x24) = 0xe61b;
            *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
            func_0x0c5966a0(iVar6,*(undefined4 *)(unaff_r7 + 0x24),0);
          }
          else if ((unaff_r5 - 2 & 0xffff) < 2) {
            uVar4 = FUN_0c7abda4();
            *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
            iVar5 = FUN_0c7abdc8(iVar6);
            if (*(int *)(unaff_r7 + 0xc) != 0) {
              *(int *)(unaff_r7 + 4) = iVar5;
              if (iVar5 != 0) {
                uVar4 = FUN_0c909348(0x20119cf8);
                func_0x0c595d58(*(undefined4 *)(unaff_r7 + 0xc),uVar4,0);
                func_0x0c595b38(*(undefined4 *)(unaff_r7 + 0xc),2,0);
                FUN_0c7ae58c(*(undefined4 *)(unaff_r7 + 0xc));
                func_0x0c595b38(*(undefined4 *)(unaff_r7 + 4),2,0);
              }
              iVar5 = *(int *)(*(int *)(unaff_r7 + 0x3c) + unaff_r9 * 4);
              if ((iVar5 == 0x42) || (iVar5 == 0x48)) {
                uVar4 = func_0x0c597170(iVar6);
                uVar8 = FUN_0ca41974(0x2cc8ff8c);
                func_0x0c595c20(uVar4,uVar8);
                uVar8 = FUN_0c909348(0x2011a100);
                func_0x0c595d58(uVar4,uVar8,0);
                *(undefined2 *)(unaff_r7 + 0x30) = 0xffff;
                *(undefined1 *)(unaff_r7 + 0x32) = 0xff;
                func_0x0c5966a0(uVar4,*(undefined4 *)(unaff_r7 + 0x30),0);
                func_0x0c5974f0(uVar4);
                uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
                func_0x0c5964c0(uVar8,0x200007d1);
                iVar6 = func_0x0c596de8(uVar4);
                func_0x0c597290(uVar8,2,(-4 - iVar6) / 2,0);
                func_0x0c596ac8(uVar4,uVar8,0x15,4);
                func_0x0c595e50(uVar8,&UNK_0c7b4b71,0x2f,uVar4);
              }
            }
          }
        }
        unaff_r5 = unaff_r5 + 1;
        unaff_r4 = iVar7 + 0x2c;
        if (unaff_r11 <= (unaff_r5 & 0xffff)) {
          uVar8 = *(undefined4 *)(unaff_r7 + 8);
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
            uVar3 = 0x2cc95af4;
          }
          else {
            uVar3 = 0x2cc9b9fc;
          }
          uVar3 = FUN_0ca41974(uVar3);
          FUN_0c8755f8(uVar4,0x2cbe8de4,uVar3);
          func_0x0c595e50(uVar4,&UNK_0c7b4c09,7,uVar8);
          func_0x0c596cf0(uVar4,0x4000);
          if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x46) != '\0') {
            FUN_0c7bb444();
            return;
          }
          return;
        }
        iVar6 = *(int *)(unaff_r7 + 0x3c);
        unaff_r9 = unaff_r5 * 3;
        param_1 = (int *)(iVar6 + unaff_r5 * 0xc);
        param_1[1] = (uint)*(ushort *)(iVar7 + 0x40);
        iVar6 = *(int *)(iVar6 + unaff_r5 * 0xc);
        iVar7 = unaff_r4;
        if ((iVar6 == 0x9b) || (iVar6 - 0x42U < 6)) break;
        if ((iVar6 == 0x9c) || (iVar6 - 0x48U < 5)) {
          switch(*unaff_r10) {
          case 0x2c:
          case 0x35:
            iVar6 = 0x48;
            break;
          case 0x2d:
            iVar6 = 0x49;
            break;
          case 0x2e:
            iVar6 = 0x4a;
            break;
          case 0x2f:
            iVar6 = 0x4b;
            break;
          case 0x30:
            iVar6 = 0x4c;
          }
        }
      }
      break;
    case 0x2d:
      iVar6 = 0x43;
      break;
    case 0x2e:
      iVar6 = 0x45;
      break;
    case 0x2f:
      iVar6 = 0x46;
      break;
    case 0x30:
      goto code_r0x0c7b48d4;
    }
  } while( true );
}


