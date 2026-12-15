// FUN_0cb4b7b8 @ 0xcb4b7b8  (thumb)

void FUN_0cb4b7b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  int *piVar5;
  bool bVar6;
  int aiStack_28 [5];
  
  piVar5 = aiStack_28 + 4;
  aiStack_28[4] = param_3;
  do {
    uVar3 = 0x1caaaa7e;
LAB_0cb4bd26:
    do {
      while (uVar3 == 0xa3102df0) {
LAB_0cb4bd52:
        uVar3 = 0x5d5ce861;
      }
      if (uVar3 < 0xa3102df1) {
        if (uVar3 == 0x3059eb30) {
          uVar3 = 0xb37fde0b;
        }
        else if (uVar3 < 0x3059eb31) {
          if (uVar3 == 0x1caaaa7e) {
            iVar4 = *unaff_r8;
            if (iVar4 != 0) {
              iVar4 = 1;
            }
            *(char *)(unaff_r7 + 4) = (char)iVar4;
            uVar3 = 0xfd09fae7;
          }
          else {
            if (uVar3 < 0x1caaaa7f) {
              if (uVar3 != 0x907acbe) {
                bVar6 = uVar3 == 0xb53f4cc;
                goto LAB_0cb4bd48;
              }
              goto LAB_0cb4bd52;
            }
            if (uVar3 == unaff_r11) {
              bVar1 = *(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6);
              uVar2 = 0x9f052667;
              uVar3 = 0x8f2ff9fa;
              goto LAB_0cb4bd68;
            }
          }
        }
        else if (uVar3 == 0x9f052667) {
          unaff_r5 = (undefined4 *)((int)piVar5 + -8);
          unaff_r8 = (int *)((int)piVar5 + -0x10);
          *(bool *)(unaff_r7 + 5) = unaff_r4 == 0;
          *(int *)((int)piVar5 + -8) = unaff_r4;
          *(undefined4 *)((int)piVar5 + -0x10) = unaff_r6;
          piVar5 = (int *)((int)piVar5 + -0x10);
          uVar3 = 0xe8e550c3;
        }
        else if (uVar3 < 0x9f052668) {
          if (uVar3 == 0x5d5ce861) {
LAB_0cb4bdb2:
            uVar3 = 0x3059eb30;
          }
          else if (uVar3 == 0x8f2ff9fa) {
            *(int *)((int)piVar5 + -8) = unaff_r4;
            *(undefined4 *)((int)piVar5 + -0x10) = unaff_r6;
            piVar5 = (int *)((int)piVar5 + -0x10);
            uVar3 = 0x9f052667;
          }
        }
        else if (uVar3 == 0xa2566f7c) {
          FUN_0cb4bb34(*unaff_r5);
LAB_0cb4bdba:
          uVar3 = 0xc83bcb86;
        }
        goto LAB_0cb4bd26;
      }
      if (uVar3 == unaff_r10) {
        FUN_0cb4bb2c(*unaff_r5,*unaff_r8);
        uVar3 = unaff_r9;
        goto LAB_0cb4bd26;
      }
      if (uVar3 <= unaff_r10) {
        if (uVar3 == 0xc83bcb86) {
          FUN_0cb4bb34(*unaff_r5);
          uVar3 = 0xa3102df0;
        }
        else if (uVar3 < 0xc83bcb87) {
          if (uVar3 == 0xb37fde0b) {
            return;
          }
          if (uVar3 == 0xc3b00592) goto LAB_0cb4bdb2;
        }
        else if (uVar3 == unaff_r9) goto LAB_0cb4bdba;
        goto LAB_0cb4bd26;
      }
      if (uVar3 == 0xe8e550c3) {
        bVar1 = *(byte *)(unaff_r7 + 5);
        uVar2 = 0x907acbe;
        uVar3 = 0xe33d43cb;
LAB_0cb4bd68:
        if ((bVar1 & 1) != 0) {
          uVar3 = uVar2;
        }
        goto LAB_0cb4bd26;
      }
      if (uVar3 == 0xfd09fae7) {
        uVar3 = unaff_r10;
        if ((*(byte *)(unaff_r7 + 4) & 1) == 0) {
          uVar3 = unaff_r9;
        }
        goto LAB_0cb4bd26;
      }
      bVar6 = uVar3 == 0xe33d43cb;
LAB_0cb4bd48:
    } while (!bVar6);
  } while( true );
}


