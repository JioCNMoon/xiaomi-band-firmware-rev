// FUN_0c705884 @ 0xc705884  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c705884(uint *param_1,int *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r5;
  uint uVar5;
  uint uVar6;
  uint unaff_r11;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_34;
  uint uStack_30;
  
  iVar2 = _FUN_0c705a6c;
  bVar1 = false;
  uStack_34 = uStack_30;
  uVar4 = 0xc77a4986;
  uVar3 = param_4;
LAB_0c7058a4:
  do {
    while( true ) {
      while (uVar4 == 0xa4dbf653) {
        unaff_r11 = 0;
        uVar4 = 0xa33b7756;
      }
      if (0xa4dbf653 < uVar4) break;
      if (uVar4 == 0x80f9b072) {
        bVar1 = true;
        uVar4 = 0xf6ac5c52;
        uStack_34 = unaff_r11;
      }
      else if (uVar4 < 0x80f9b073) {
        if (uVar4 == 0x241d35df) {
          iVar7 = unaff_r5 + 0xacbe140 + *param_2;
          uVar6 = iVar7 + 0xf5341ec0;
          uVar4 = *param_3 + -0xacbe140 + iVar7;
          uVar5 = (uint)(uVar4 < uVar6);
          if (uVar6 < unaff_r5) {
            uVar5 = uVar5 + 1;
          }
          *param_1 = uVar4;
          uVar3 = uVar3 - 1;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          param_3 = param_3 + 1;
          unaff_r5 = uVar5;
LAB_0c705a68:
          uVar4 = 0xea4870e5;
        }
        else if (uVar4 == 0x39841b3c) {
          uVar4 = 0x1ad1786b;
          unaff_r5 = 0;
        }
        else if ((uVar4 == 0x1ad1786b) && (uVar4 = 0x8551cc59, (~uVar3 | 3) == 0xffffffff)) {
          uVar4 = 0xc845b196;
        }
      }
      else if (uVar4 == 0x8551cc59) {
        iVar7 = unaff_r5 + iVar2 + *param_2;
        uVar6 = iVar7 - iVar2;
        uVar4 = (*param_3 - iVar2) + iVar7;
        uVar5 = (uint)(uVar4 < uVar6);
        if (uVar6 < unaff_r5) {
          uVar5 = uVar5 + 1;
        }
        *param_1 = uVar4;
        iVar7 = param_2[1] + -0x129ac033 + uVar5;
        uVar8 = iVar7 + 0x129ac033;
        uVar4 = param_3[1] + 0x129ac033 + iVar7;
        uVar6 = (uint)(uVar4 < uVar8);
        if (uVar8 < uVar5) {
          uVar6 = uVar6 + 1;
        }
        param_1[1] = uVar4;
        iVar7 = param_2[2] + 0x3b4db743 + uVar6;
        uVar5 = iVar7 + 0xc4b248bd;
        uVar4 = param_3[2] + -0x3b4db743 + iVar7;
        param_1[2] = uVar4;
        uVar4 = (uint)(uVar4 < uVar5);
        if (uVar5 < uVar6) {
          uVar4 = uVar4 + 1;
        }
        uVar6 = param_2[3];
        uVar3 = uVar3 - 4;
        uVar8 = uVar4 + uVar6;
        uVar5 = param_3[3];
        param_1[3] = uVar8 + uVar5;
        unaff_r5 = (uint)CARRY4(uVar4,uVar6) + (uint)CARRY4(uVar8,uVar5);
        uVar4 = 0x1ad1786b;
        param_3 = param_3 + 4;
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
      }
      else {
        bVar9 = uVar4 == 0xa33b7756;
LAB_0c705918:
        if (bVar9) {
          uVar4 = 0x80f9b072;
        }
      }
    }
    if (uVar4 == 0xd902a32b) {
      uVar4 = 0xa33b7756;
      unaff_r11 = unaff_r5;
      goto LAB_0c7058a4;
    }
    if (uVar4 < 0xd902a32c) {
      if (uVar4 != 0xc77a4986) {
        if (uVar4 != 0xc845b196) {
          bVar9 = uVar4 == 0xae5210f2;
          goto LAB_0c705918;
        }
        goto LAB_0c705a68;
      }
      uVar4 = 0x39841b3c;
      if ((int)param_4 < 1) {
        uVar4 = 0xa4dbf653;
      }
    }
    else if (uVar4 == 0xea4870e5) {
      uVar4 = 0x241d35df;
      if (uVar3 == 0) {
        uVar4 = 0xd902a32b;
      }
    }
    else if (uVar4 == 0xf6ac5c52) {
      if (bVar1) {
        uStack_30 = uStack_34;
      }
      return uStack_30;
    }
  } while( true );
}


