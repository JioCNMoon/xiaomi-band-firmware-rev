// FUN_0c9cf444 @ 0xc9cf444  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9cf444(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar7;
  int iVar8;
  int unaff_r11;
  
  func_0x0ca002d0();
  if (unaff_r11 != 0) {
    *(int *)(unaff_r7 + 8) = unaff_r11 << 3;
    iVar4 = SQRT1_2(unaff_r11 << 3);
    iVar7 = 0;
    *(int *)(unaff_r4 + 0x54) = iVar4;
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2ccb31d8,0x2cb8991c,0x2cdbe094);
      return 0;
    }
    do {
      iVar4 = FUN_0c9d5294();
      iVar8 = iVar7 * 2;
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2ccb25e8,0x2cb8991c,0x2cdbe094);
      }
      else {
        switch(*(undefined1 *)(unaff_r7 + 0x17)) {
        case 2:
          iVar4 = FUN_0c9c9200();
          break;
        default:
          goto LAB_0c9cf54e;
        case 4:
          iVar4 = FUN_0c9cc548();
          break;
        case 5:
          iVar4 = FUN_0c9c8180();
          uVar5 = (uint)*(byte *)(unaff_r5 + 0x44);
          if ((int)(uVar5 << 0x1b) < 0) {
            *(int *)(unaff_r7 + 4) = iVar4;
            func_0x0ca003b0(iVar4,0x200007d1);
            uVar5 = (uint)*(byte *)(unaff_r5 + 0x44);
            iVar4 = *(int *)(unaff_r7 + 4);
          }
          if (((int)(uVar5 << 0x1e) < 0) && (*(char *)(unaff_r5 + 0x58) != '\0')) {
            *(int *)(unaff_r7 + 4) = iVar4;
            airun_data_pb_sub(iVar4);
            iVar4 = *(int *)(unaff_r7 + 4);
          }
          *(undefined1 *)(unaff_r4 + 0x58) = 1;
          break;
        case 7:
          iVar4 = FUN_0c9cf2a4();
          if (*(char *)(iVar4 + 0x58) != '\0') {
            *(undefined1 *)(unaff_r4 + 0x58) = 1;
          }
          goto code_r0x0c9cf4c6;
        case 8:
          iVar4 = FUN_0c9c86a0();
        }
        if (iVar4 == 0) {
LAB_0c9cf54e:
          iVar4 = 0;
        }
        else {
code_r0x0c9cf4c6:
          if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x44) << 0x19)) {
            uVar2 = *(undefined2 *)(*(int *)(unaff_r5 + 0x60) + iVar8);
            uVar1 = *(undefined2 *)(*(int *)(unaff_r5 + 0x60) + iVar8 + 2);
            *(int *)(unaff_r7 + 4) = iVar4;
            if (*(char *)(unaff_r7 + 0x17) == '\x05') {
              app_airun_data_init(iVar4,uVar2,uVar1);
              iVar4 = *(int *)(unaff_r7 + 4);
            }
            else {
              func_0x0ca003e0();
              iVar4 = *(int *)(unaff_r7 + 4);
            }
          }
        }
        *(int *)(*(int *)(unaff_r4 + 0x54) + iVar7) = iVar4;
        iVar4 = *(int *)(*(int *)(*(int *)(unaff_r4 + 0x48) + 0x60) + iVar8 + 8);
        iVar8 = *(int *)(unaff_r4 + 0x54);
        if (iVar4 == 0) {
          *(undefined4 *)(iVar8 + iVar7 + 4) = 0;
        }
        else {
          *(int *)(unaff_r7 + 4) = iVar4;
          uVar3 = SQRT1_2(iVar4 << 2);
          iVar6 = 0;
          *(undefined4 *)(iVar8 + iVar7 + 4) = uVar3;
          iVar4 = *(int *)(unaff_r7 + 4);
          do {
            *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x54) + iVar7 + 4) + iVar6 * 4) =
                 0xffffffff;
            iVar6 = iVar6 + 1;
          } while (iVar6 != iVar4);
        }
      }
      iVar7 = iVar7 + 8;
    } while (*(int *)(unaff_r7 + 8) != iVar7);
  }
  if (*(int *)(unaff_r5 + 0x40) == 0) {
    FUN_0c9cf168();
  }
  else {
    uVar3 = FUN_0c9c70ac();
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar3;
  }
  iVar4 = func_0x0ca00838();
  iVar7 = FUN_0c9c7368(*(undefined4 *)(unaff_r4 + 0x4c));
  if ((iVar7 != 0) && (0 < iVar4)) {
    iVar7 = 0;
    do {
      uVar3 = func_0x0ca00260();
      func_0x0ca000c0(uVar3,2);
      iVar7 = iVar7 + 1;
      func_0x0ca000c0(uVar3,0x4000);
    } while (iVar4 != iVar7);
  }
  if (((*(char *)(unaff_r4 + 0x58) != '\0') && ((int)((uint)*(byte *)(unaff_r5 + 0x44) << 0x1e) < 0)
      ) && (*(char *)(*(int *)(unaff_r4 + 0x48) + 0x58) != '\0')) {
    func_0x0ca000c0();
    func_0x0ca002d0();
    if (0 < iVar4) {
      iVar7 = 0;
      do {
        uVar3 = func_0x0ca00260();
        func_0x0ca000c0(uVar3,2);
        iVar7 = iVar7 + 1;
        func_0x0ca000c0(uVar3,0x4000);
      } while (iVar4 != iVar7);
    }
  }
  return unaff_r4;
}


