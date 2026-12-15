// FUN_0c5e12ac @ 0xc5e12ac  (thumb)

void FUN_0c5e12ac(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  byte bStack_4f;
  
  uStack_80 = *param_2;
  uStack_7c = param_2[1];
  uStack_b2 = *(undefined1 *)(param_1 + 0x2a);
  uStack_78 = param_2[2];
  uStack_b4 = 2;
  uStack_74 = param_2[3];
  uStack_70 = param_2[4];
  uStack_60 = param_3[2];
  uStack_6c = 0;
  uStack_54 = 0;
  uStack_5c = param_3[3];
  uStack_58 = param_3[4];
  uStack_68 = *param_3;
  uStack_64 = param_3[1];
  uStack_b1 = 1;
  if (*(char *)(param_1 + 0x35) != '\0') {
    uStack_b4 = 0x102;
  }
  func_0x0c596e18(&uStack_50,0,0x30);
  uVar1 = FUN_0cadc2d0(&uStack_80,&uStack_b4,&uStack_50);
  if (uVar1 == 0) {
    if (*(byte *)(param_1 + 0x34) != bStack_4f) {
      *(byte *)(param_1 + 0x34) = bStack_4f;
      FUN_0ca4ef40(6,0,0x2cc3de54,0x2cc3ddcc,bStack_4f);
      uStack_b0 = uVar1;
      uStack_ac = uVar1;
      uStack_a8 = uVar1;
      uStack_a4 = uVar1;
      uStack_a0 = uVar1;
      uStack_9c = uVar1;
      uStack_98 = uVar1;
      uStack_94 = uVar1;
      uStack_90 = uVar1;
      uStack_8c = uVar1;
      uStack_88 = uVar1;
      uStack_84 = uVar1;
      FUN_0ca61a5c(1,&uStack_90);
      iVar3 = uStack_8c +
              ((((uStack_8c << 5 | uStack_90 >> 0x1b) - uStack_8c) -
               (uint)(uStack_90 * 0x20 < uStack_90)) * 0x200 | uStack_90 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_90 * 0x3e00,uStack_90);
      uStack_88 = (int)uStack_88 / 1000;
      uStack_b0 = uStack_90 * 1000000 + uStack_88;
      uStack_ac = uStack_8c +
                  (((iVar3 * 0x40 | uStack_90 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_90 * 0xf8040 < uStack_90 * 0x3e01)) +
                  (uint)CARRY4(uStack_90 * 999999,uStack_90) +
                  ((int)uStack_88 >> 0x1f) + (uint)CARRY4(uStack_90 * 1000000,uStack_88);
      uStack_90 = uVar1;
      uStack_8c = uVar1;
      uStack_88 = uVar1;
      uStack_84 = uVar1;
      FUN_0ca61a5c(1,&uStack_90);
      iVar3 = uStack_8c +
              ((((uStack_8c << 5 | uStack_90 >> 0x1b) - uStack_8c) -
               (uint)(uStack_90 * 0x20 < uStack_90)) * 0x200 | uStack_90 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_90 * 0x3e00,uStack_90);
      uVar1 = (int)uStack_88 / 1000;
      uStack_a0 = uStack_90 * 1000000 + uVar1;
      uStack_9c = uStack_8c +
                  (((iVar3 * 0x40 | uStack_90 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_90 * 0xf8040 < uStack_90 * 0x3e01)) +
                  (uint)CARRY4(uStack_90 * 999999,uStack_90) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_90 * 1000000,uVar1);
      switch(*(undefined1 *)(param_1 + 0x34)) {
      case 0:
        uVar4 = 0x1c4;
        break;
      default:
        goto FUN_0c5e132c;
      case 4:
        uVar4 = 0x1c2;
        break;
      case 5:
        uVar4 = 0x1c3;
        break;
      case 6:
        uVar4 = 0x1c1;
      }
      uVar5 = (uint)uRam2ce0a80c;
      uStack_a8 = CONCAT22(uStack_a8._2_2_,uVar4);
      uStack_98 = CONCAT22(uStack_98._2_2_,uVar4);
      uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x2c),&uStack_b0,uVar5);
      FUN_0c287554(*(undefined4 *)(param_1 + 0x30),&uStack_a0,uRam2ce0a774);
      iVar3 = uVar1 - uVar5;
      if (iVar3 != 0) {
        iVar3 = -1;
      }
      uVar2 = (uint)bStack_4f;
      FUN_0ca4ef40(6,0,0x2cc3de68,0x2cc3ddcc,iVar3,uVar2);
      if (uVar1 != uVar5) {
        FUN_0ca4ef40(6,0,0x2cc3de98,0x2cc3ddcc,0xffffffff,uVar2);
      }
    }
  }
  else if (uVar1 == 2) {
    FUN_0ca4ef40(6,0,0x2cc3dec0,0x2cc3ddcc,2);
  }
FUN_0c5e132c:
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  FUN_0ca61a5c(1,&uStack_90);
  FUN_0ca9d35c(uStack_58);
  FUN_0ca9d35c(uStack_5c);
  FUN_0ca9d35c(uStack_60);
  FUN_0ca9dd58(uStack_68,uStack_64,1000,0);
  FUN_0ca9d35c(uStack_70);
  FUN_0ca9d35c(uStack_74);
  FUN_0ca9d35c(uStack_78);
  FUN_0ca9dd58(uStack_80,uStack_7c,1000,0);
  FUN_0c5a24ac(param_1,0,0x2cc3deec);
  return;
}


