// FUN_0c33fba4 @ 0xc33fba4  (thumb)

void FUN_0c33fba4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_134 [16];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_e4;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined2 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x208) == *(int *)(param_1 + 0x20c)) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0x204);
  iVar1 = FUN_0c33d210();
  if (iVar1 != 0) {
    if (iVar2 == param_1) {
      func_0x0c596e18(auStack_134,0,0x11c);
      uStack_e4 = 0x7fc00000;
      uStack_124 = uRam2cd9f554;
      uStack_120 = uRam2cd9f558;
      uStack_d4 = 0xbf800000;
      uStack_d0 = 0xbf800000;
      uStack_c8 = 0xbf800000;
      uStack_c4 = 0xbf800000;
      uStack_c0 = 0xbf800000;
      uStack_bc = 0xbf800000;
      uStack_b4 = 0xbf800000;
      uStack_b0 = 0xbf800000;
      uStack_ac = 0xbf800000;
      uStack_a8 = 0xbf800000;
      uStack_a0 = 0xbf800000;
      uStack_9c = 0xbf800000;
      uStack_98 = 0xbf800000;
      uStack_94 = 0xbf800000;
      uStack_8c = 0xbf800000;
      uStack_88 = 0xbf800000;
      uStack_84 = 0xbf800000;
      uStack_80 = 0xbf800000;
      uStack_78 = 0xbf800000;
      uStack_74 = 0xbf800000;
      uStack_70 = 0xbf800000;
      uStack_6c = 0xbf800000;
      uStack_cc = 0;
      uStack_b8 = 0;
      uStack_a4 = 0;
      uStack_90 = 0;
      uStack_7c = 0;
      uStack_68 = 0;
      uStack_2c = 0xbf800000;
      uStack_34 = uRam2cd9f554;
      uStack_30 = uRam2cd9f558;
      uStack_64 = 0xbf800000;
      uStack_60 = 0xbf800000;
      uStack_5c = 0xbf800000;
      uStack_58 = 0xbf800000;
      uStack_50 = 0xbf800000;
      uStack_4c = 0xbf800000;
      uStack_48 = 0xbf800000;
      uStack_44 = 0xbf800000;
      uStack_3c = 0xbf800000;
      uStack_38 = 0xbf800000;
      uStack_28 = 0xbf800000;
      uStack_20 = 0xbf800000;
      uStack_1c = 0xbf800000;
      uStack_54 = 0;
      uStack_40 = 0;
      func_0x0c595e30(param_2 + 0xe4,auStack_134,0x11c);
      *(undefined4 *)(param_2 + 0x204) = 0;
    }
    do {
      while( true ) {
        if ((*(byte *)(param_1 + 4) & 4) != 0) {
          return;
        }
        *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
        if (*(code **)(param_1 + 0x14) != (code *)0x0) break;
        *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
        param_1 = *(int *)(param_1 + 0x204);
        if (param_1 == 0) {
          return;
        }
      }
      (**(code **)(param_1 + 0x14))(param_1);
      *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
      param_1 = *(int *)(param_1 + 0x204);
    } while (param_1 != 0);
    return;
  }
  return;
}


