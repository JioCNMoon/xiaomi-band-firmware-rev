// FUN_0cb4b754 @ 0xcb4b754  (thumb)

void FUN_0cb4b754(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar7;
  undefined4 unaff_r6;
  int *unaff_r8;
  undefined1 *puVar8;
  bool bVar9;
  int aiStack_54 [4];
  undefined1 auStack_44 [4];
  byte bStack_40;
  bool bStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  int iStack_38;
  undefined4 *puStack_34;
  
  param_3 = param_3 + 0xbd;
  *(int *)(unaff_r4 + 0x9a) = param_1;
  *(int *)(unaff_r4 + 0x9e) = param_3;
  *(int *)(unaff_r4 + 0xa2) = unaff_r5 + 0xfd;
  *(undefined4 *)(unaff_r4 + 0xa6) = unaff_r6;
  puVar7 = (undefined4 *)(unaff_r5 + 0x1f7);
  *(int *)(unaff_r4 + 0xaa) = param_1;
  *(int *)(unaff_r4 + 0xae) = param_3;
  *(undefined4 **)(unaff_r4 + 0xb2) = puVar7;
  *(undefined4 *)(unaff_r4 + 0xb6) = unaff_r6;
  cVar1 = *(char *)(param_3 + param_1);
  iVar3 = *(byte *)(unaff_r5 + 0x42934c8c) + 0x4b;
  puStack_34 = puVar7;
  iStack_38 = unaff_r4 + 0xba;
  bStack_3d = 1;
  bStack_3e = 1;
  puVar8 = auStack_44;
  uVar5 = 0x2ea54b16;
LAB_0cb4bd26:
  do {
    while (uVar5 == 0xa3102df0) {
LAB_0cb4bd52:
      uVar5 = 0x5d5ce861;
    }
    if (uVar5 < 0xa3102df1) {
      if (uVar5 == 0x3059eb30) {
        uVar5 = 0xb37fde0b;
      }
      else if (uVar5 < 0x3059eb31) {
        if (uVar5 == 0x1caaaa7e) {
          iVar6 = *unaff_r8;
          if (iVar6 != 0) {
            iVar6 = 1;
          }
          bStack_40 = (byte)iVar6;
          uVar5 = 0xfd09fae7;
        }
        else {
          if (uVar5 < 0x1caaaa7f) {
            if (uVar5 != 0x907acbe) {
              bVar9 = uVar5 == 0xb53f4cc;
              goto LAB_0cb4bd48;
            }
            goto LAB_0cb4bd52;
          }
          if (uVar5 == 0x2ea54b16) {
            uVar4 = 0x9f052667;
            uVar5 = 0x8f2ff9fa;
            bVar2 = bStack_3d | bStack_3e;
            goto LAB_0cb4bd68;
          }
        }
      }
      else if (uVar5 == 0x9f052667) {
        puVar7 = (undefined4 *)(puVar8 + -8);
        unaff_r8 = (int *)(puVar8 + -0x10);
        bStack_3f = iVar3 == 0;
        *(int *)(puVar8 + -8) = iVar3;
        *(int *)(puVar8 + -0x10) = (int)cVar1;
        puVar8 = puVar8 + -0x10;
        uVar5 = 0xe8e550c3;
      }
      else if (uVar5 < 0x9f052668) {
        if (uVar5 == 0x5d5ce861) {
LAB_0cb4bdb2:
          uVar5 = 0x3059eb30;
        }
        else if (uVar5 == 0x8f2ff9fa) {
          *(int *)(puVar8 + -8) = iVar3;
          *(int *)(puVar8 + -0x10) = (int)cVar1;
          puVar8 = puVar8 + -0x10;
          uVar5 = 0x9f052667;
        }
      }
      else if (uVar5 == 0xa2566f7c) {
        FUN_0cb4bb34(*puVar7);
LAB_0cb4bdba:
        uVar5 = 0xc83bcb86;
      }
      goto LAB_0cb4bd26;
    }
    if (uVar5 == 0xded81ba4) {
      FUN_0cb4bb2c(*puVar7,*unaff_r8);
      uVar5 = 0xd5cdc171;
    }
    else if (uVar5 < 0xded81ba5) {
      if (uVar5 == 0xc83bcb86) {
        FUN_0cb4bb34(*puVar7);
        uVar5 = 0xa3102df0;
      }
      else if (uVar5 < 0xc83bcb87) {
        if (uVar5 == 0xb37fde0b) {
          return;
        }
        if (uVar5 == 0xc3b00592) goto LAB_0cb4bdb2;
      }
      else if (uVar5 == 0xd5cdc171) goto LAB_0cb4bdba;
    }
    else if (uVar5 == 0xe8e550c3) {
      uVar4 = 0x907acbe;
      uVar5 = 0xe33d43cb;
      bVar2 = bStack_3f;
LAB_0cb4bd68:
      if ((bVar2 & 1) != 0) {
        uVar5 = uVar4;
      }
    }
    else if (uVar5 == 0xfd09fae7) {
      if ((bStack_40 & 1) == 0) {
        uVar5 = 0xd5cdc171;
      }
      else {
        uVar5 = 0xded81ba4;
      }
    }
    else {
      bVar9 = uVar5 == 0xe33d43cb;
LAB_0cb4bd48:
      if (bVar9) {
        uVar5 = 0x1caaaa7e;
      }
    }
  } while( true );
}


