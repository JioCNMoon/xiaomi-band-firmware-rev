// FUN_0cb4ab88 @ 0xcb4ab88  (thumb)

void FUN_0cb4ab88(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,code *param_6)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  bool bVar5;
  byte abStack_38 [20];
  
  bVar5 = false;
  uVar4 = param_3;
  uVar3 = 0xb03c3a6b;
LAB_0cb4abac:
  while (uVar3 == 0x76c2c725) {
    uVar4 = uVar4 - 0x10;
    param_1 = param_1 + 0x10;
    param_2 = param_2 + 0x10;
LAB_0cb4ad8e:
    uVar3 = 0x8c469842;
  }
  if (0x76c2c725 < uVar3) {
    if (uVar3 == 0xb03c3a6b) {
      uVar3 = 0xe822ecb3;
      if (param_3 != 0) {
        uVar3 = 0x41008ffe;
      }
    }
    else if (uVar3 < 0xb03c3a6c) {
      if (uVar3 == 0x9b4a1994) {
LAB_0cb4abf4:
        uVar3 = 0x396bf46;
      }
      else if (uVar3 < 0x9b4a1995) {
        if (uVar3 == 0x8c469842) {
          uVar3 = 0xd9a1511a;
          if (uVar4 != 0) {
            uVar3 = 0x50956443;
          }
        }
        else if (uVar3 == 0x9482d018) {
          uVar3 = 0x5a290a3f;
          unaff_r4 = unaff_r4 + 1;
        }
        else if ((uVar3 == 0x81fd8a55) && (uVar3 = 0x2b1962c1, 0x10 < uVar4)) {
          uVar3 = 0x76c2c725;
        }
      }
      else if (uVar3 == 0xaf63102b) {
        (*param_6)(param_1,abStack_38,param_4);
        unaff_r4 = 0;
        uVar3 = 0x2bd42f7a;
      }
      else if (uVar3 == 0xaff46a85) {
LAB_0cb4acfa:
        uVar3 = 0x2301f807;
      }
      else if ((uVar3 == 0xaf1c1736) && (uVar3 = 0x81fd8a55, bVar5)) {
        uVar3 = 0x20cf38a5;
      }
    }
    else if (uVar3 == 0xd64b245a) {
LAB_0cb4ac4a:
      uVar3 = 0x6da0db03;
    }
    else if (uVar3 < 0xd64b245b) {
      if (uVar3 == 0xc4cdd331) {
        uVar3 = 0xd64b245a;
        unaff_r4 = unaff_r4 + 1;
      }
      else if (uVar3 == 0xceb9bde1) {
        uVar3 = 0x9482d018;
      }
      else if (uVar3 == 0xb3a4e879) {
        *(undefined1 *)(param_5 + unaff_r4) = *(undefined1 *)(param_1 + unaff_r4);
        goto LAB_0cb4acfa;
      }
    }
    else if (uVar3 == 0xdf5adc4c) {
      uVar3 = 0x58d26c57;
    }
    else {
      uVar2 = 0xd9a1511a;
      if (uVar3 == 0xe822ecb3) goto LAB_0cb4ac6e;
      if (uVar3 == 0xd9a1511a) {
        return;
      }
    }
    goto LAB_0cb4abac;
  }
  if (uVar3 == 0x2b1962c1) {
LAB_0cb4ac20:
    uVar3 = 0xdf5adc4c;
    goto LAB_0cb4abac;
  }
  if (uVar3 < 0x2b1962c2) {
    if (uVar3 == 0x20cf38a5) {
      uVar1 = *(undefined1 *)(param_1 + unaff_r4);
      *(byte *)(param_2 + unaff_r4) = abStack_38[unaff_r4] ^ *(byte *)(param_5 + unaff_r4);
      uVar3 = 0x4a9f3210;
      *(undefined1 *)(param_5 + unaff_r4) = uVar1;
      goto LAB_0cb4abac;
    }
    if (0x20cf38a5 < uVar3) {
      if (uVar3 == 0x2301f807) {
        *(undefined1 *)(param_5 + unaff_r4) = *(undefined1 *)(param_1 + unaff_r4);
        uVar3 = 0xceb9bde1;
      }
      else {
        if (uVar3 == 0x2774cbbf) goto LAB_0cb4abf4;
        if (uVar3 == 0x218e374e) goto LAB_0cb4ac20;
      }
      goto LAB_0cb4abac;
    }
    uVar2 = 0x16618718;
    if (uVar3 == 0x16618718) {
      uVar3 = 0xd9a1511a;
      goto LAB_0cb4abac;
    }
    if (0x16618718 < uVar3) {
      if (uVar3 == 0x1c73ae5b) {
        unaff_r4 = unaff_r4 + 1;
        goto LAB_0cb4ac08;
      }
      goto LAB_0cb4abac;
    }
    if (uVar3 != 0x396bf46) {
      if (uVar3 == 0xd419f11) {
        bVar5 = unaff_r4 < uVar4;
        uVar3 = 0xaf1c1736;
      }
      goto LAB_0cb4abac;
    }
  }
  else {
    if (uVar3 == 0x50956443) {
      uVar3 = 0xaf63102b;
      goto LAB_0cb4abac;
    }
    if (uVar3 < 0x50956444) {
      if (uVar3 == 0x41008ffe) goto LAB_0cb4ad8e;
      if (uVar3 == 0x4a9f3210) {
LAB_0cb4ac08:
        uVar3 = 0xc4cdd331;
      }
      else if (uVar3 == 0x2bd42f7a) goto LAB_0cb4ac4a;
      goto LAB_0cb4abac;
    }
    uVar2 = 0x5a290a3f;
    if (uVar3 == 0x5a290a3f) {
      uVar3 = 0xaff46a85;
      goto LAB_0cb4abac;
    }
    if (uVar3 == 0x6da0db03) {
      bVar5 = false;
      uVar3 = 0xd419f11;
      goto LAB_0cb4abac;
    }
    if (uVar3 != 0x58d26c57) goto LAB_0cb4abac;
  }
LAB_0cb4ac6e:
  uVar3 = uVar2;
  goto LAB_0cb4abac;
}


