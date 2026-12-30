// FUN_0c7059c4 @ 0xc7059c4  (thumb)

uint FUN_0c7059c4(uint *param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5,
                 uint param_6,uint param_7,int param_8)

{
  int *piVar1;
  uint unaff_r4;
  uint uVar2;
  uint uVar3;
  int unaff_r6;
  uint uVar4;
  uint uVar5;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  uint in_r12;
  int iVar6;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar7;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      in_r12 = in_r12 + 1;
    }
    param_1[1] = unaff_r4;
    iVar6 = param_2[-2] + 0x3b4db743 + in_r12;
    uVar4 = iVar6 + 0xc4b248bd;
    uVar2 = param_3[-2] + -0x3b4db743 + iVar6;
    param_1[2] = uVar2;
    uVar2 = (uint)(uVar2 < uVar4);
    if (uVar4 < in_r12) {
      uVar2 = uVar2 + 1;
    }
    uVar3 = param_2[-1];
    param_4 = param_4 - 4;
    uVar5 = uVar2 + uVar3;
    uVar4 = param_3[-1];
    param_1[3] = uVar5 + uVar4;
    uVar2 = (uint)CARRY4(uVar2,uVar3) + (uint)CARRY4(uVar5,uVar4);
    uVar4 = 0x1ad1786b;
    param_1 = param_1 + 4;
LAB_0c7058a4:
    while( true ) {
      while (uVar4 == 0xa4dbf653) {
        unaff_r11 = 0;
        uVar4 = 0xa33b7756;
      }
      if (uVar4 < 0xa4dbf654) break;
      if (uVar4 == unaff_r9) {
        unaff_r11 = uVar2;
        uVar4 = 0xa33b7756;
      }
      else if (unaff_r9 < uVar4) {
        if (uVar4 == 0xea4870e5) {
          uVar4 = 0x241d35df;
          if (param_4 == 0) {
            uVar4 = unaff_r9;
          }
        }
        else if (uVar4 == 0xf6ac5c52) {
          if (unaff_r10 != 0) {
            param_7 = param_6;
          }
          return param_7;
        }
      }
      else if (uVar4 == 0xc77a4986) {
        uVar4 = 0x39841b3c;
        if (param_8 < 1) {
          uVar4 = 0xa4dbf653;
        }
      }
      else {
        if (uVar4 == 0xc845b196) goto LAB_0c705a68;
        bVar7 = uVar4 == 0xae5210f2;
LAB_0c705918:
        if (bVar7) {
          uVar4 = 0x80f9b072;
        }
      }
    }
    if (uVar4 == 0x80f9b072) {
      unaff_r10 = 1;
      param_6 = unaff_r11;
      uVar4 = 0xf6ac5c52;
      goto LAB_0c7058a4;
    }
    if (uVar4 < 0x80f9b073) {
      if (uVar4 == 0x241d35df) {
        iVar6 = uVar2 + 0xacbe140 + *param_2;
        uVar5 = iVar6 + 0xf5341ec0;
        uVar4 = *param_3 + -0xacbe140 + iVar6;
        uVar3 = (uint)(uVar4 < uVar5);
        if (uVar5 < uVar2) {
          uVar3 = uVar3 + 1;
        }
        *param_1 = uVar4;
        param_4 = param_4 - 1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
        uVar2 = uVar3;
LAB_0c705a68:
        uVar4 = 0xea4870e5;
      }
      else if (uVar4 == 0x39841b3c) {
        uVar2 = 0;
        uVar4 = 0x1ad1786b;
      }
      else if ((uVar4 == 0x1ad1786b) && (uVar4 = 0x8551cc59, (~param_4 | 3) == 0xffffffff)) {
        uVar4 = 0xc845b196;
      }
      goto LAB_0c7058a4;
    }
    if (uVar4 != 0x8551cc59) {
      bVar7 = uVar4 == 0xa33b7756;
      goto LAB_0c705918;
    }
    iVar6 = uVar2 + unaff_r6 + *param_2;
    uVar5 = iVar6 - unaff_r6;
    uVar4 = (*param_3 - unaff_r6) + iVar6;
    uVar3 = (uint)(uVar4 < uVar5);
    if (uVar5 < uVar2) {
      uVar3 = uVar3 + 1;
    }
    *param_1 = uVar4;
    piVar1 = param_2 + 1;
    param_2 = param_2 + 4;
    iVar6 = *piVar1 + -0x129ac033 + uVar3;
    piVar1 = param_3 + 1;
    param_3 = param_3 + 4;
    uVar2 = iVar6 + 0x129ac033;
    unaff_r4 = *piVar1 + 0x129ac033 + iVar6;
    in_r12 = (uint)(unaff_r4 < uVar2);
    in_CY = uVar2 <= uVar3;
    in_ZR = uVar3 == uVar2;
  } while( true );
}


