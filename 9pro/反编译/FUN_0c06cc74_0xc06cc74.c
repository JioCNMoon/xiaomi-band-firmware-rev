// FUN_0c06cc74 @ 0xc06cc74  (thumb)

undefined4
FUN_0c06cc74(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 *param_5,
            uint *param_6,uint *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  do {
    if (param_4 <= param_3) {
      uVar1 = 0;
LAB_0c06cc88:
      *param_5 = param_3;
      *param_8 = param_6;
      return uVar1;
    }
    if (param_7 <= param_6) goto LAB_0c06cc86;
    uVar2 = (uint)*param_3;
    if ((char)*param_3 < '\0') {
      if (0xc1 < uVar2) {
        if (uVar2 < 0xe0) {
          if ((int)param_4 - (int)param_3 < 2) {
LAB_0c06cc86:
            uVar1 = 1;
            goto LAB_0c06cc88;
          }
          if ((param_3[1] & 0xc0) == 0x80) {
            uVar2 = (uVar2 & 0x1f) << 6 | param_3[1] & 0x3f;
            param_3 = param_3 + 2;
            goto LAB_0c06cc9e;
          }
        }
        else if (uVar2 < 0xf0) {
          if ((int)param_4 - (int)param_3 < 3) goto LAB_0c06cc86;
          uVar3 = (uint)param_3[1];
          if (uVar2 == 0xe0) {
            bVar5 = (uVar3 & 0xe0) == 0xa0;
          }
          else {
            if (uVar2 == 0xed) {
              uVar4 = uVar3 & 0xe0;
            }
            else {
              uVar4 = uVar3 & 0xc0;
            }
            bVar5 = uVar4 == 0x80;
          }
          if ((bVar5) && ((param_3[2] & 0xc0) == 0x80)) {
            uVar2 = (uVar2 & 0xf) << 0xc | (uVar3 & 0x3f) << 6 | param_3[2] & 0x3f;
            param_3 = param_3 + 3;
            goto LAB_0c06cc9e;
          }
        }
        else if (uVar2 < 0xf5) {
          if ((int)param_4 - (int)param_3 < 4) goto LAB_0c06cc86;
          uVar3 = (uint)param_3[1];
          if (uVar2 == 0xf0) {
            if ((uVar3 + 0x70 & 0xff) < 0x30) goto LAB_0c06cd58;
          }
          else {
            if (uVar2 == 0xf4) {
              uVar4 = uVar3 & 0xf0;
            }
            else {
              uVar4 = uVar3 & 0xc0;
            }
            if (uVar4 == 0x80) {
LAB_0c06cd58:
              if ((((param_3[2] & 0xc0) == 0x80) && ((param_3[3] & 0xc0) == 0x80)) &&
                 (uVar2 = (uVar2 & 7) << 0x12 | (uVar3 & 0x3f) << 0xc | param_3[3] & 0x3f |
                          (param_3[2] & 0x3f) << 6, uVar2 < 0x110000)) {
                param_3 = param_3 + 4;
                goto LAB_0c06cc9e;
              }
            }
          }
        }
      }
      uVar1 = 2;
      goto LAB_0c06cc88;
    }
    param_3 = param_3 + 1;
LAB_0c06cc9e:
    *param_6 = uVar2;
    param_6 = param_6 + 1;
  } while( true );
}


