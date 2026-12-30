// FUN_0c700708 @ 0xc700708  (thumb)

void FUN_0c700708(undefined *param_1,undefined *param_2,undefined *param_3,undefined *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined *puVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  undefined *unaff_r6;
  undefined *unaff_r7;
  undefined *unaff_r8;
  undefined *unaff_r9;
  undefined *unaff_r10;
  undefined *in_r12;
  undefined *in_lr;
  char in_ZR;
  
code_r0x0c700708:
  if (in_ZR == '\0') goto LAB_0c7006e4;
LAB_0c70070a:
  puVar1 = (undefined *)0xae2e3fdd;
LAB_0c7006ce:
  do {
    param_3 = (undefined *)0xb3ecd60a;
    param_2 = (undefined *)0xd01b406d;
    param_1 = (undefined *)0xae2e3fdd;
    in_r12 = (undefined *)0x8854c3da;
    in_lr = (undefined *)0x4b3411e2;
    unaff_r9 = (undefined *)0x41cbc3fd;
    unaff_r10 = (undefined *)0x13b53653;
    param_4 = puVar1;
LAB_0c7006e4:
    do {
      while( true ) {
        if (param_4 == unaff_r7) goto LAB_0c70070a;
        if (param_4 <= unaff_r7) break;
        if (param_4 == param_3) {
LAB_0c70070e:
          puVar1 = (undefined *)0xd01b406d;
          goto LAB_0c7006ce;
        }
        if (param_3 < param_4) {
          if (param_4 == unaff_r6) {
            *(uint *)(unaff_r4 + 0x20) = unaff_r5;
            *(undefined4 *)(unaff_r4 + 0x28) = 0;
            goto LAB_0c700724;
          }
          if (param_4 == unaff_r8) {
            puVar1 = (undefined *)0xb3ecd60a;
            if (unaff_r4 == 0) {
              puVar1 = unaff_r7;
            }
            goto LAB_0c7006ce;
          }
          if (param_4 == param_2) {
            iVar2 = *(int *)(unaff_r4 + 0x24);
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            param_6._3_1_ = (byte)iVar2;
            puVar1 = (undefined *)0x6198730d;
            goto LAB_0c7006ce;
          }
        }
        else {
          puVar1 = unaff_r6;
          if (param_4 == (undefined *)0x8d075d03) goto LAB_0c7006ce;
          if (param_4 < (undefined *)0x8d075d04) {
            if (param_4 == (undefined *)0x6198730d) {
              puVar1 = (undefined *)0x8854c3da;
              if ((param_6._3_1_ & 1) != 0) {
                puVar1 = (undefined *)0x1c0260a6;
              }
              goto LAB_0c7006ce;
            }
            if (param_4 == in_r12) {
              unaff_r5 = FUN_0c6ffd74(unaff_r4 + 0x14);
              puVar1 = (undefined *)0x1c6dfade;
              if (*(uint *)(unaff_r4 + 0x20) <= unaff_r5) {
                puVar1 = unaff_r6;
              }
              goto LAB_0c7006ce;
            }
          }
          else if (param_4 == param_1) {
            puVar1 = (undefined *)0x13b53653;
            goto LAB_0c7006ce;
          }
        }
      }
      if (param_4 == (undefined *)0x1c6dfade) {
LAB_0c7007ca:
        puVar1 = (undefined *)0x41cbc3fd;
        goto LAB_0c7006ce;
      }
      if ((undefined *)0x1c6dfade < param_4) {
        if (param_4 == in_lr) goto LAB_0c70070e;
        if (param_4 == (undefined *)0x579d6b42) {
          FUN_0c6ffdec();
          goto LAB_0c7007ca;
        }
        if (param_4 == unaff_r9) {
          FUN_0c6ffdec();
          puVar1 = (undefined *)0x8d075d03;
          goto LAB_0c7006ce;
        }
        goto LAB_0c7006e4;
      }
      if (param_4 == unaff_r10) goto LAB_0c700724;
      if (param_4 <= unaff_r10) {
        if (param_4 == (undefined *)0x45cc99c) {
          return;
        }
        in_ZR = param_4 == &UNK_0ca7f4e9;
        goto code_r0x0c700708;
      }
    } while (param_4 != (undefined *)0x1c0260a6);
    *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + -1;
LAB_0c700724:
    puVar1 = (undefined *)0x45cc99c;
  } while( true );
}


