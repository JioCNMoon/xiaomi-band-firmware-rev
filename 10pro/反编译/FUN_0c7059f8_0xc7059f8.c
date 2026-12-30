// FUN_0c7059f8 @ 0xc7059f8  (thumb)

uint FUN_0c7059f8(uint *param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5,
                 uint param_6,uint param_7,int param_8)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  uint uVar6;
  uint uVar7;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int iVar8;
  char in_CY;
  bool bVar9;
  
  do {
    if (in_CY == '\0') {
      unaff_r4 = unaff_r4 + 1;
    }
    uVar5 = param_2[-1];
    param_4 = param_4 - 4;
    uVar6 = unaff_r4 + uVar5;
    uVar4 = param_3[-1];
    param_1[-1] = uVar6 + uVar4;
    uVar4 = (uint)CARRY4(unaff_r4,uVar5) + (uint)CARRY4(uVar6,uVar4);
    uVar5 = 0x1ad1786b;
    piVar3 = param_3;
    piVar2 = param_2;
    puVar1 = param_1;
LAB_0c7058a4:
    while( true ) {
      while (uVar5 == 0xa4dbf653) {
        unaff_r11 = 0;
        uVar5 = 0xa33b7756;
      }
      if (uVar5 < 0xa4dbf654) break;
      if (uVar5 == unaff_r9) {
        unaff_r11 = uVar4;
        uVar5 = 0xa33b7756;
      }
      else if (unaff_r9 < uVar5) {
        if (uVar5 == 0xea4870e5) {
          uVar5 = 0x241d35df;
          if (param_4 == 0) {
            uVar5 = unaff_r9;
          }
        }
        else if (uVar5 == 0xf6ac5c52) {
          if (unaff_r10 != 0) {
            param_7 = param_6;
          }
          return param_7;
        }
      }
      else if (uVar5 == 0xc77a4986) {
        uVar5 = 0x39841b3c;
        if (param_8 < 1) {
          uVar5 = 0xa4dbf653;
        }
      }
      else {
        if (uVar5 == 0xc845b196) goto LAB_0c705a68;
        bVar9 = uVar5 == 0xae5210f2;
LAB_0c705918:
        if (bVar9) {
          uVar5 = 0x80f9b072;
        }
      }
    }
    if (uVar5 == 0x80f9b072) {
      unaff_r10 = 1;
      param_6 = unaff_r11;
      uVar5 = 0xf6ac5c52;
      goto LAB_0c7058a4;
    }
    if (uVar5 < 0x80f9b073) {
      if (uVar5 == 0x241d35df) {
        iVar8 = uVar4 + 0xacbe140 + *piVar2;
        uVar7 = iVar8 + 0xf5341ec0;
        uVar5 = *piVar3 + -0xacbe140 + iVar8;
        uVar6 = (uint)(uVar5 < uVar7);
        if (uVar7 < uVar4) {
          uVar6 = uVar6 + 1;
        }
        *puVar1 = uVar5;
        param_4 = param_4 - 1;
        puVar1 = puVar1 + 1;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
        uVar4 = uVar6;
LAB_0c705a68:
        uVar5 = 0xea4870e5;
      }
      else if (uVar5 == 0x39841b3c) {
        uVar4 = 0;
        uVar5 = 0x1ad1786b;
      }
      else if ((uVar5 == 0x1ad1786b) && (uVar5 = 0x8551cc59, (~param_4 | 3) == 0xffffffff)) {
        uVar5 = 0xc845b196;
      }
      goto LAB_0c7058a4;
    }
    if (uVar5 != 0x8551cc59) {
      bVar9 = uVar5 == 0xa33b7756;
      goto LAB_0c705918;
    }
    iVar8 = uVar4 + unaff_r6 + *piVar2;
    uVar7 = iVar8 - unaff_r6;
    uVar5 = (*piVar3 - unaff_r6) + iVar8;
    uVar6 = (uint)(uVar5 < uVar7);
    if (uVar7 < uVar4) {
      uVar6 = uVar6 + 1;
    }
    *puVar1 = uVar5;
    param_2 = piVar2 + 4;
    iVar8 = piVar2[1] + -0x129ac033 + uVar6;
    param_3 = piVar3 + 4;
    uVar7 = iVar8 + 0x129ac033;
    uVar4 = piVar3[1] + 0x129ac033 + iVar8;
    uVar5 = (uint)(uVar4 < uVar7);
    if (uVar7 < uVar6) {
      uVar5 = uVar5 + 1;
    }
    puVar1[1] = uVar4;
    param_1 = puVar1 + 4;
    iVar8 = piVar2[2] + 0x3b4db743 + uVar5;
    uVar6 = iVar8 + 0xc4b248bd;
    uVar4 = piVar3[2] + -0x3b4db743 + iVar8;
    puVar1[2] = uVar4;
    unaff_r4 = (uint)(uVar4 < uVar6);
    in_CY = uVar5 <= uVar6;
  } while( true );
}


