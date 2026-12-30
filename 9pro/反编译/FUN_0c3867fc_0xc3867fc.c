// FUN_0c3867fc @ 0xc3867fc  (thumb)

void FUN_0c3867fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r4;
  undefined4 uVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  iVar1 = apply_touchpad_gesture();
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(uint *)(unaff_r7 + 0x10) = unaff_r5;
  *(uint *)(unaff_r7 + 0x14) = unaff_r4;
  if (unaff_r5 == 0x20000 && unaff_r4 == 0) {
LAB_0c386852:
    (**(code **)(iVar1 + 0x18))();
  }
  else {
    if (unaff_r4 == 0 && (0x20000 < unaff_r5) <= unaff_r4) {
      if (unaff_r5 == 0x10000 && unaff_r4 == 0) {
        uVar4 = *(undefined4 *)(unaff_r6 + 0x14);
        uVar2 = FUN_0c1bbcc8(uVar4);
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
        uVar2 = FUN_0c1bbd02(uVar4);
        uVar3 = (uint)*(byte *)(unaff_r6 + 0x265);
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        if (uVar3 != 0) {
          uVar3 = 2 - *(byte *)(unaff_r6 + 0x266);
        }
        *(uint *)(unaff_r7 + 0xc) = uVar3;
        *(int *)(unaff_r7 + 0x18) = unaff_r7 + 4;
        goto LAB_0c386852;
      }
    }
    else if ((unaff_r5 == 0x40000 && unaff_r4 == 0) || (unaff_r5 == 0x80000 && unaff_r4 == 0))
    goto LAB_0c386852;
    FUN_0c398e48(2,0x2c7433ad,0x2c743397);
  }
  return;
}


