// FUN_0c33b488 @ 0xc33b488  (thumb)

void FUN_0c33b488(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int unaff_r5;
  undefined4 uStack_58;
  undefined2 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 auStack_40 [2];
  byte bStack_38;
  undefined1 uStack_37;
  undefined4 uStack_36;
  undefined2 uStack_30;
  undefined4 uStack_2e;
  int iStack_28;
  int iStack_24;
  
  sRam20107000 = sRam20107000 + 1;
  func_0x0c4c8980(auStack_40,0,0x20);
  if (param_1 == 0) {
    FUN_0c124180(0x2cb66678,0x34b,0);
LAB_0c33b5f6:
    FUN_0c124180(0x2cb66678,0x352,unaff_r5);
code_r0x0c33b602:
    uStack_37 = 0x88;
    uStack_2e = CONCAT22(uStack_2e._2_2_,2);
  }
  else {
    unaff_r5 = *(int *)(param_1 + 0x1c);
    if (unaff_r5 == 0) goto LAB_0c33b5f6;
    uStack_58 = 0;
    uStack_54 = 0;
    *pbRam20106e3c = *pbRam20106e3c | 1;
    bVar2 = bRam20106e41;
    if (bRam20106e41 - 4 < 2) {
      if ((*pbRam20106e3c & 0x30) != 0x10) {
        (*pcRam20106f00)();
        *pbRam20106e3c = *pbRam20106e3c & 0xfe;
        (**(code **)(unaff_r5 + 0x18))(unaff_r5,1);
        return;
      }
LAB_0c33b532:
      FUN_0c130d20(3,0x2cb66a7c,0x2cd0632c);
      (**(code **)(unaff_r5 + 0x18))(unaff_r5,1);
      return;
    }
    if (bRam20106e41 != 0) goto LAB_0c33b532;
    wrist_list(0);
    FUN_0c33b204(&uStack_58);
    if ((char)uStack_54 == '\0') goto LAB_0c33b4ec;
    *(char *)(param_1 + 0x51) = (char)uStack_54;
    uStack_2e = 0x100ff;
    *(undefined4 *)(param_1 + 0x54) = uStack_58;
    *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 1);
    *(undefined2 *)(param_1 + 0x58) = 1;
    *(undefined1 *)(param_1 + 0x52) = 1;
    *(undefined1 *)(param_1 + 2) = 1;
    bStack_38 = bVar2;
    uStack_36 = uStack_58;
    auStack_40[0] = 1;
    uStack_30 = 1;
    FUN_0c142194(&uStack_50);
    iVar3 = iStack_4c +
            ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar1 = iStack_48 / 1000;
    iStack_28 = uStack_50 * 1000000 + uVar1;
    iStack_24 = iStack_4c +
                (((iVar3 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar3) -
                (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar1);
    switch(*(undefined1 *)(param_1 + 0x51)) {
    case 1:
      uStack_37 = 0x19;
      break;
    case 2:
      uStack_37 = 0x1a;
      break;
    default:
      uStack_37 = 0xc;
      break;
    case 4:
      uStack_37 = 0x1c;
      break;
    case 5:
      uStack_37 = 0x88;
      uStack_2e = CONCAT22(uStack_2e._2_2_,1);
      break;
    case 6:
      uStack_37 = 0x88;
      uStack_2e = CONCAT22(uStack_2e._2_2_,6);
      break;
    case 7:
      goto code_r0x0c33b602;
    }
  }
  FUN_0c0e20d0(*(undefined4 *)(param_1 + 0x60),auStack_40);
LAB_0c33b4ec:
  (**(code **)(unaff_r5 + 0x18))(unaff_r5,1);
  wrist_list(1);
  return;
}


