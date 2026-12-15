// FUN_0cb4a928 @ 0xcb4a928  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0cb4a928(uint param_1,undefined4 *param_2,uint param_3,undefined4 param_4,
                 undefined4 *param_5,code *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  bool bVar9;
  uint uStack_30;
  undefined4 *puVar3;
  
  bVar9 = false;
  uStack_30 = param_1;
  uVar8 = param_3;
  uVar7 = 0x58dbb7db;
  puVar4 = param_5;
LAB_0cb4a948:
  while (uVar5 = uVar7, uVar1 = 0x9bfb85d4, uVar5 == 0x9bfb85d4) {
    uVar7 = 0x9bbcc04a;
  }
  uVar7 = 0xe826ef3a;
  if (uVar5 < 0x9bfb85d5) {
    if (uVar5 == 0x65d59493) {
      bVar9 = false;
      uVar7 = 0xff488c34;
      uVar1 = 0xef6adf2e;
LAB_0cb4aaac:
      if (0xf < unaff_r5) {
        uVar7 = uVar1;
      }
      goto LAB_0cb4a948;
    }
    if (uVar5 < 0x65d59494) {
      if (uVar5 != 0x4628c9a4) {
        if (uVar5 < 0x4628c9a5) {
          if (uVar5 == _FUN_0cb4ab28) {
            (*param_6)(param_2,param_2,param_4);
            uVar7 = 0xd9a7d626;
            puVar4 = param_2;
            if (uVar8 < 0x11) {
              uVar7 = 0xdf899efe;
            }
          }
          else if (uVar5 == 0x3f3afb04) {
LAB_0cb4a9e8:
            uVar7 = 0x99507d28;
          }
          else {
            uVar7 = uVar5;
            if (uVar5 == 0x2b888e2b) {
LAB_0cb4a978:
              uVar7 = 0xe873d389;
            }
          }
        }
        else if (uVar5 == 0x5dc54338) {
LAB_0cb4ab0e:
          uVar7 = 0x637a78b4;
        }
        else if (uVar5 == 0x637a78b4) {
          uVar7 = 0xf4e76ab4;
          if (uVar8 == 0) {
            uVar7 = 0x74f2401f;
          }
        }
        else {
          uVar7 = uVar5;
          if ((uVar5 == 0x58dbb7db) && (uVar7 = 0x3f3afb04, param_3 != 0)) {
            uVar7 = 0x5dc54338;
          }
        }
      }
      goto LAB_0cb4a948;
    }
    if (uVar5 != 0x8cb882e8) {
      if (uVar5 < 0x8cb882e9) {
        uVar1 = 0x8c5f5a94;
        if (uVar5 == 0x8360f715) goto LAB_0cb4aa3a;
        if (uVar5 == 0x8c5f5a94) {
          uVar7 = 0xa38da837;
        }
        else {
          uVar7 = uVar5;
          if (uVar5 == 0x74f2401f) {
            puVar2 = puVar4;
            puVar6 = param_5;
            do {
              puVar3 = puVar2 + 1;
              *puVar6 = *puVar2;
              puVar2 = puVar3;
              puVar6 = puVar6 + 1;
            } while (puVar3 != puVar4 + 4);
            goto LAB_0cb4a9e8;
          }
        }
      }
      else {
        if (uVar5 == 0x99507d28) goto LAB_0cb4aa3a;
        uVar7 = uVar5;
        if (uVar5 == 0x9bbcc04a) {
          return;
        }
      }
      goto LAB_0cb4a948;
    }
  }
  else {
    if (uVar5 == 0xdf899efe) {
      uVar7 = 0x74f2401f;
      goto LAB_0cb4a948;
    }
    if (0xdf899efe < uVar5) {
      uVar1 = 0xef6adf2e;
      if (uVar5 == 0xef6adf2e) {
        uStack_30 = (uint)bVar9 << 0x18;
        uVar7 = 0x8c5f5a94;
      }
      else if (uVar5 < 0xef6adf2f) {
        if (uVar5 == 0xe826ef3a) {
          uVar7 = 0xdf98917d;
          uVar1 = _FUN_0cb4ab28;
          goto LAB_0cb4aaac;
        }
        if (uVar5 == 0xe873d389) {
          *(byte *)((int)param_2 + unaff_r5) =
               *(byte *)(param_1 + unaff_r5) ^ *(byte *)((int)puVar4 + unaff_r5);
          uVar7 = 0x9fb75444;
        }
        else {
          uVar7 = uVar5;
          if (uVar5 == 0xdf98917d) {
            *(undefined1 *)((int)param_2 + unaff_r5) = *(undefined1 *)((int)puVar4 + unaff_r5);
            uVar7 = 0xc03a4925;
          }
        }
      }
      else if (uVar5 == 0xf4e76ab4) {
        unaff_r5 = 0;
        uVar7 = 0x65d59493;
      }
      else {
        uVar7 = uVar5;
        if (uVar5 == 0xff488c34) {
          bVar9 = unaff_r5 < uVar8;
          goto LAB_0cb4aa3a;
        }
      }
      goto LAB_0cb4a948;
    }
    uVar1 = 0xd71bc7d0;
    if (uVar5 == 0xd71bc7d0) {
      unaff_r5 = unaff_r5 + 1;
      uVar7 = 0x65d59493;
      goto LAB_0cb4a948;
    }
    if (0xd71bc7d0 < uVar5) {
      if (uVar5 == 0xd9a7d626) {
        uVar8 = uVar8 - 0x10;
        param_1 = param_1 + 0x10;
        param_2 = param_2 + 4;
        goto LAB_0cb4ab0e;
      }
      uVar7 = uVar5;
      if (uVar5 == 0xdca14628) {
        *(byte *)((int)param_2 + unaff_r5) =
             *(byte *)(param_1 + unaff_r5) ^ *(byte *)((int)puVar4 + unaff_r5);
        goto LAB_0cb4a978;
      }
      goto LAB_0cb4a948;
    }
    if (uVar5 == 0xa38da837) {
      uVar7 = 0x2b888e2b;
      if ((uStack_30 & 0x1000000) == 0) {
        uVar7 = 0x4628c9a4;
      }
      goto LAB_0cb4a948;
    }
    if (uVar5 == 0xc03a4925) {
      unaff_r5 = unaff_r5 + 1;
      goto LAB_0cb4a948;
    }
    uVar7 = uVar5;
    if (uVar5 != 0x9fb75444) goto LAB_0cb4a948;
  }
LAB_0cb4aa3a:
  uVar7 = uVar1;
  goto LAB_0cb4a948;
}


