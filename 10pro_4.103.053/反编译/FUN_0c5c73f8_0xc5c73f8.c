// FUN_0c5c73f8 @ 0xc5c73f8  (thumb)

void FUN_0c5c73f8(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(char *)(param_2 + 0x72) != '\0') && (*(byte *)(param_2 + 0x71) < 2)) {
    FUN_0c5c72e8(param_1,*(undefined4 *)(param_1 + 0x78),param_1 + 0x68,
                 *(undefined1 *)(param_1 + 0x60));
    FUN_0c5c59f8(param_1,param_1 + 0x7c,param_1 + 0xb0);
    fVar5 = *(float *)(param_1 + 0xb4);
    if (*(float *)(param_1 + 0xb0) <= fVar5) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = *(float *)(param_1 + 0xb0) - fVar5;
      bVar1 = fVar6 < 3.4028235e+38 == NAN(fVar6);
      fVar6 = (float)((uint)(fVar6 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                     (uint)(fVar6 == 3.4028235e+38 || !bVar1) * (int)fVar6);
    }
    *(float *)(param_1 + 0xb4) = fVar5 + fVar6;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + fVar6;
    uVar3 = FUN_0c5c5c18(param_1 + 0x7c);
    *(undefined1 *)(param_1 + 0x48) = uVar3;
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x58);
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x4c);
    iStack_48 = *(int *)(param_1 + 0x30);
    iStack_44 = *(undefined4 *)(param_1 + 0x34);
    uStack_40 = *(undefined4 *)(param_1 + 0x38);
    uStack_3c = *(undefined4 *)(param_1 + 0x3c);
    uStack_38 = *(undefined4 *)(param_1 + 0x40);
    uStack_34 = *(undefined4 *)(param_1 + 0x44);
    uStack_30 = *(undefined4 *)(param_1 + 0x48);
    uStack_2c = *(undefined4 *)(param_1 + 0x4c);
    uStack_28 = *(undefined4 *)(param_1 + 0x50);
    uStack_24 = *(undefined4 *)(param_1 + 0x54);
    uStack_20 = *(undefined4 *)(param_1 + 0x58);
    uStack_1c = *(undefined4 *)(param_1 + 0x5c);
    uStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    FUN_0ca61a5c(1,&uStack_58);
    iVar4 = iStack_54 +
            ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
             (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
    uVar2 = iStack_50 / 1000;
    iStack_48 = uStack_58 * 1000000 + uVar2;
    iStack_44 = iStack_54 +
                (((iVar4 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar4) -
                (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
                (uint)CARRY4(uStack_58 * 999999,uStack_58) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar2);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x28),&iStack_48,uRam2ce0a7b4);
    *(undefined1 *)(iRam2010419c + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x44);
    return;
  }
  return;
}


