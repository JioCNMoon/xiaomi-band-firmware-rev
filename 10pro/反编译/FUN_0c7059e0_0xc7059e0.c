// FUN_0c7059e0 @ 0xc7059e0  (thumb)

uint FUN_0c7059e0(uint *param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5,
                 uint param_6,uint param_7,int param_8)

{
  int *piVar1;
  int *piVar2;
  int unaff_r4;
  uint uVar3;
  uint uVar4;
  uint unaff_r5;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  uint uVar6;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  int iVar7;
  bool bVar8;
  
  do {
    uVar3 = (unaff_r7 - unaff_r4) + in_r12;
    param_1[-2] = uVar3;
    uVar3 = (uint)(uVar3 < (uint)(in_r12 - unaff_r4));
    if ((uint)(in_r12 - unaff_r4) < unaff_r5) {
      uVar3 = uVar3 + 1;
    }
    uVar5 = param_2[-1];
    param_4 = param_4 - 4;
    uVar6 = uVar3 + uVar5;
    uVar4 = param_3[-1];
    param_1[-1] = uVar6 + uVar4;
    uVar3 = (uint)CARRY4(uVar3,uVar5) + (uint)CARRY4(uVar6,uVar4);
    uVar4 = 0x1ad1786b;
    piVar2 = param_3;
    piVar1 = param_2;
LAB_0c7058a4:
    while( true ) {
      while (uVar4 == 0xa4dbf653) {
        unaff_r11 = 0;
        uVar4 = 0xa33b7756;
      }
      if (uVar4 < 0xa4dbf654) break;
      if (uVar4 == unaff_r9) {
        unaff_r11 = uVar3;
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
        bVar8 = uVar4 == 0xae5210f2;
LAB_0c705918:
        if (bVar8) {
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
        iVar7 = uVar3 + 0xacbe140 + *piVar1;
        uVar6 = iVar7 + 0xf5341ec0;
        uVar4 = *piVar2 + -0xacbe140 + iVar7;
        uVar5 = (uint)(uVar4 < uVar6);
        if (uVar6 < uVar3) {
          uVar5 = uVar5 + 1;
        }
        *param_1 = uVar4;
        param_4 = param_4 - 1;
        param_1 = param_1 + 1;
        piVar1 = piVar1 + 1;
        piVar2 = piVar2 + 1;
        uVar3 = uVar5;
LAB_0c705a68:
        uVar4 = 0xea4870e5;
      }
      else if (uVar4 == 0x39841b3c) {
        uVar3 = 0;
        uVar4 = 0x1ad1786b;
      }
      else if ((uVar4 == 0x1ad1786b) && (uVar4 = 0x8551cc59, (~param_4 | 3) == 0xffffffff)) {
        uVar4 = 0xc845b196;
      }
      goto LAB_0c7058a4;
    }
    if (uVar4 != 0x8551cc59) {
      bVar8 = uVar4 == 0xa33b7756;
      goto LAB_0c705918;
    }
    iVar7 = uVar3 + unaff_r6 + *piVar1;
    uVar6 = iVar7 - unaff_r6;
    uVar4 = (*piVar2 - unaff_r6) + iVar7;
    uVar5 = (uint)(uVar4 < uVar6);
    if (uVar6 < uVar3) {
      uVar5 = uVar5 + 1;
    }
    *param_1 = uVar4;
    param_2 = piVar1 + 4;
    iVar7 = piVar1[1] + -0x129ac033 + uVar5;
    param_3 = piVar2 + 4;
    uVar4 = iVar7 + 0x129ac033;
    uVar3 = piVar2[1] + 0x129ac033 + iVar7;
    unaff_r5 = (uint)(uVar3 < uVar4);
    if (uVar4 < uVar5) {
      unaff_r5 = unaff_r5 + 1;
    }
    param_1[1] = uVar3;
    unaff_r4 = 0x3b4db743;
    param_1 = param_1 + 4;
    unaff_r7 = piVar2[2];
    in_r12 = piVar1[2] + 0x3b4db743 + unaff_r5;
  } while( true );
}


