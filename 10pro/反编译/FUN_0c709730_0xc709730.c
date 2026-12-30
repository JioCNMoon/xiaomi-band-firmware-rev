// FUN_0c709730 @ 0xc709730  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c709730(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,code *param_6)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  bool bVar6;
  byte abStack_38 [20];
  
  bVar6 = false;
  uVar5 = param_3;
  uVar2 = 0xb03c3a6b;
LAB_0c709754:
  while (uVar4 = uVar2, uVar4 == 0x76c2c725) {
    uVar5 = uVar5 - 0x10;
    param_1 = param_1 + 0x10;
    param_2 = param_2 + 0x10;
LAB_0c709936:
    uVar2 = 0x8c469842;
  }
  uVar2 = uVar4;
  if (0x76c2c725 < uVar4) {
    if (uVar4 == 0xb03c3a6b) {
      uVar2 = _FUN_0c709944;
      if (param_3 != 0) {
        uVar2 = 0x41008ffe;
      }
    }
    else if (uVar4 < 0xb03c3a6c) {
      if (uVar4 == 0x9b4a1994) {
LAB_0c70979c:
        uVar2 = 0x396bf46;
      }
      else if (uVar4 < 0x9b4a1995) {
        if (uVar4 == 0x8c469842) {
          uVar2 = 0xd9a1511a;
          if (uVar5 != 0) {
            uVar2 = 0x50956443;
          }
        }
        else if (uVar4 == 0x9482d018) {
          unaff_r4 = unaff_r4 + 1;
          uVar2 = 0x5a290a3f;
        }
        else if ((uVar4 == 0x81fd8a55) && (uVar2 = 0x2b1962c1, 0x10 < uVar5)) {
          uVar2 = 0x76c2c725;
        }
      }
      else if (uVar4 == 0xaf63102b) {
        (*param_6)(param_1,abStack_38,param_4);
        unaff_r4 = 0;
        uVar2 = 0x2bd42f7a;
      }
      else if (uVar4 == 0xaff46a85) {
LAB_0c7098a2:
        uVar2 = 0x2301f807;
      }
      else if ((uVar4 == 0xaf1c1736) && (uVar2 = 0x81fd8a55, bVar6)) {
        uVar2 = 0x20cf38a5;
      }
    }
    else if (uVar4 == 0xd64b245a) {
LAB_0c7097f2:
      uVar2 = 0x6da0db03;
    }
    else if (uVar4 < 0xd64b245b) {
      if (uVar4 == _FUN_0c709974) {
        unaff_r4 = unaff_r4 + 1;
        uVar2 = 0xd64b245a;
      }
      else if (uVar4 == _FUN_0c7099a4) {
        uVar2 = 0x9482d018;
      }
      else if (uVar4 == 0xb3a4e879) {
        *(undefined1 *)(param_5 + unaff_r4) = *(undefined1 *)(param_1 + unaff_r4);
        goto LAB_0c7098a2;
      }
    }
    else if (uVar4 == 0xdf5adc4c) {
      uVar2 = 0x58d26c57;
    }
    else {
      uVar3 = 0xd9a1511a;
      if (uVar4 == _FUN_0c709944) goto LAB_0c709816;
      if (uVar4 == 0xd9a1511a) {
        return;
      }
    }
    goto LAB_0c709754;
  }
  if (uVar4 == 0x2b1962c1) {
LAB_0c7097c8:
    uVar2 = 0xdf5adc4c;
    goto LAB_0c709754;
  }
  if (uVar4 < 0x2b1962c2) {
    if (uVar4 == 0x20cf38a5) {
      uVar1 = *(undefined1 *)(param_1 + unaff_r4);
      *(byte *)(param_2 + unaff_r4) = abStack_38[unaff_r4] ^ *(byte *)(param_5 + unaff_r4);
      *(undefined1 *)(param_5 + unaff_r4) = uVar1;
      uVar2 = 0x4a9f3210;
      goto LAB_0c709754;
    }
    if (0x20cf38a5 < uVar4) {
      if (uVar4 == 0x2301f807) {
        *(undefined1 *)(param_5 + unaff_r4) = *(undefined1 *)(param_1 + unaff_r4);
        uVar2 = _FUN_0c7099a4;
      }
      else {
        if (uVar4 == 0x2774cbbf) goto LAB_0c70979c;
        if (uVar4 == 0x218e374e) goto LAB_0c7097c8;
      }
      goto LAB_0c709754;
    }
    uVar3 = 0x16618718;
    if (uVar4 == 0x16618718) {
      uVar2 = 0xd9a1511a;
      goto LAB_0c709754;
    }
    if (0x16618718 < uVar4) {
      if (uVar4 == 0x1c73ae5b) {
        unaff_r4 = unaff_r4 + 1;
        uVar2 = _FUN_0c709974;
      }
      goto LAB_0c709754;
    }
    if (uVar4 != 0x396bf46) {
      if (uVar4 == 0xd419f11) {
        bVar6 = unaff_r4 < uVar5;
        uVar2 = 0xaf1c1736;
      }
      goto LAB_0c709754;
    }
  }
  else {
    if (uVar4 == 0x50956443) {
      uVar2 = 0xaf63102b;
      goto LAB_0c709754;
    }
    if (uVar4 < 0x50956444) {
      if (uVar4 == 0x41008ffe) goto LAB_0c709936;
      uVar2 = _FUN_0c709974;
      if ((uVar4 != 0x4a9f3210) && (uVar2 = uVar4, uVar4 == 0x2bd42f7a)) goto LAB_0c7097f2;
      goto LAB_0c709754;
    }
    uVar3 = 0x5a290a3f;
    if (uVar4 == 0x5a290a3f) {
      uVar2 = 0xaff46a85;
      goto LAB_0c709754;
    }
    if (uVar4 == 0x6da0db03) {
      bVar6 = false;
      uVar2 = 0xd419f11;
      goto LAB_0c709754;
    }
    if (uVar4 != 0x58d26c57) goto LAB_0c709754;
  }
LAB_0c709816:
  uVar2 = uVar3;
  goto LAB_0c709754;
}


