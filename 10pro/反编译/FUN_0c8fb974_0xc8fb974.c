// FUN_0c8fb974 @ 0xc8fb974  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8fb974(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint in_r12;
  uint in_lr;
  
  do {
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    uVar2 = param_2[1];
    if (in_r12 == uVar2) {
      if (param_4 == param_2[3] && unaff_r4 == param_2[2]) {
        *(uint *)(unaff_r7 + 0x10) = unaff_r4;
        *(int *)(unaff_r7 + 0x14) = param_4;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        if (unaff_r4 != 0x20000 || param_4 != 0) {
          if (param_4 < (int)(uint)(unaff_r4 < _FUN_0c8fba58)) {
            if (unaff_r4 != 0x10000 || param_4 != 0) {
LAB_0c8fba2e:
              FUN_0c9089b4(2,0x2cca6d10,0x2cca6cf8);
              return;
            }
            uVar3 = *(undefined4 *)(unaff_r5 + 0x14);
            uVar1 = func_0x0ca00400(uVar3);
            *(undefined4 *)(unaff_r7 + 4) = uVar1;
            uVar1 = func_0x0ca007b8(uVar3);
            uVar2 = (uint)*(byte *)(unaff_r5 + 0x281);
            *(undefined4 *)(unaff_r7 + 8) = uVar1;
            if (uVar2 != 0) {
              uVar2 = 2 - *(byte *)(unaff_r5 + 0x282);
            }
            *(uint *)(unaff_r7 + 0xc) = uVar2;
            *(int *)(unaff_r7 + 0x18) = unaff_r7 + 4;
          }
          else if (((unaff_r4 != 0x80000 || param_4 != 0) && (unaff_r4 != 0x100000 || param_4 != 0))
                  && (unaff_r4 != 0x40000 || param_4 != 0)) goto LAB_0c8fba2e;
        }
        (*(code *)param_2[6])();
        return;
      }
    }
    else {
      if (in_lr <= uVar2) {
        uVar2 = uVar2 - in_lr * (uVar2 / in_lr);
      }
      if (unaff_r8 != uVar2) {
        return;
      }
    }
    param_2 = (undefined4 *)*param_2;
  } while( true );
}


