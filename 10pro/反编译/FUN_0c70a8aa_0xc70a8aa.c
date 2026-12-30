// FUN_0c70a8aa @ 0xc70a8aa  (thumb)

void FUN_0c70a8aa(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r5;
  int *unaff_r8;
  undefined1 *puVar5;
  bool bVar6;
  int aiStack_40 [4];
  undefined1 auStack_30 [4];
  byte bStack_2c;
  bool bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar5 = auStack_30;
  uVar3 = 0x2ea54b16;
LAB_0c70a8ce:
  do {
    while (uVar3 == 0xa3102df0) {
LAB_0c70a8fa:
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
          bStack_2c = (byte)iVar4;
          uVar3 = 0xfd09fae7;
        }
        else {
          if (uVar3 < 0x1caaaa7f) {
            if (uVar3 != 0x907acbe) {
              bVar6 = uVar3 == 0xb53f4cc;
              goto LAB_0c70a8f0;
            }
            goto LAB_0c70a8fa;
          }
          if (uVar3 == 0x2ea54b16) {
            uVar2 = 0x9f052667;
            uVar3 = 0x8f2ff9fa;
            bVar1 = bStack_29 | bStack_2a;
            goto LAB_0c70a910;
          }
        }
      }
      else if (uVar3 == 0x9f052667) {
        unaff_r5 = (undefined4 *)(puVar5 + -8);
        unaff_r8 = (int *)(puVar5 + -0x10);
        bStack_2b = param_1 == 0;
        *(int *)(puVar5 + -8) = param_1;
        *(undefined4 *)(puVar5 + -0x10) = param_2;
        puVar5 = puVar5 + -0x10;
        uVar3 = 0xe8e550c3;
      }
      else if (uVar3 < 0x9f052668) {
        if (uVar3 == 0x5d5ce861) {
LAB_0c70a95a:
          uVar3 = 0x3059eb30;
        }
        else if (uVar3 == 0x8f2ff9fa) {
          *(int *)(puVar5 + -8) = param_1;
          *(undefined4 *)(puVar5 + -0x10) = param_2;
          puVar5 = puVar5 + -0x10;
          uVar3 = 0x9f052667;
        }
      }
      else if (uVar3 == 0xa2566f7c) {
        FUN_0c70a6dc(*unaff_r5);
LAB_0c70a962:
        uVar3 = 0xc83bcb86;
      }
      goto LAB_0c70a8ce;
    }
    if (uVar3 == 0xded81ba4) {
      FUN_0c70a6d4(*unaff_r5,*unaff_r8);
      uVar3 = 0xd5cdc171;
    }
    else if (uVar3 < 0xded81ba5) {
      if (uVar3 == 0xc83bcb86) {
        FUN_0c70a6dc(*unaff_r5);
        uVar3 = 0xa3102df0;
      }
      else if (uVar3 < 0xc83bcb87) {
        if (uVar3 == 0xb37fde0b) {
          return;
        }
        if (uVar3 == 0xc3b00592) goto LAB_0c70a95a;
      }
      else if (uVar3 == 0xd5cdc171) goto LAB_0c70a962;
    }
    else if (uVar3 == 0xe8e550c3) {
      uVar2 = 0x907acbe;
      uVar3 = 0xe33d43cb;
      bVar1 = bStack_2b;
LAB_0c70a910:
      if ((bVar1 & 1) != 0) {
        uVar3 = uVar2;
      }
    }
    else if (uVar3 == 0xfd09fae7) {
      if ((bStack_2c & 1) == 0) {
        uVar3 = 0xd5cdc171;
      }
      else {
        uVar3 = 0xded81ba4;
      }
    }
    else {
      bVar6 = uVar3 == 0xe33d43cb;
LAB_0c70a8f0:
      if (bVar6) {
        uVar3 = 0x1caaaa7e;
      }
    }
  } while( true );
}


