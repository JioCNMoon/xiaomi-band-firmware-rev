// FUN_0c705a24 @ 0xc705a24  (thumb)

uint FUN_0c705a24(uint *param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5,
                 uint param_6,uint param_7,int param_8)

{
  uint unaff_r4;
  uint uVar1;
  uint unaff_r5;
  uint uVar2;
  int unaff_r6;
  uint uVar3;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
LAB_0c7058a4:
  do {
    while( true ) {
      while (unaff_r4 == 0xa4dbf653) {
        unaff_r11 = 0;
        unaff_r4 = 0xa33b7756;
      }
      if (0xa4dbf653 < unaff_r4) break;
      if (unaff_r4 == 0x80f9b072) {
        unaff_r10 = 1;
        param_6 = unaff_r11;
        unaff_r4 = 0xf6ac5c52;
      }
      else if (unaff_r4 < 0x80f9b073) {
        if (unaff_r4 == 0x241d35df) {
          iVar4 = unaff_r5 + 0xacbe140 + *param_2;
          uVar3 = iVar4 + 0xf5341ec0;
          uVar1 = *param_3 + -0xacbe140 + iVar4;
          uVar2 = (uint)(uVar1 < uVar3);
          if (uVar3 < unaff_r5) {
            uVar2 = uVar2 + 1;
          }
          *param_1 = uVar1;
          param_4 = param_4 - 1;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          param_3 = param_3 + 1;
          unaff_r5 = uVar2;
LAB_0c705a68:
          unaff_r4 = 0xea4870e5;
        }
        else if (unaff_r4 == 0x39841b3c) {
          unaff_r5 = 0;
          unaff_r4 = 0x1ad1786b;
        }
        else if ((unaff_r4 == 0x1ad1786b) && (unaff_r4 = 0x8551cc59, (~param_4 | 3) == 0xffffffff))
        {
          unaff_r4 = 0xc845b196;
        }
      }
      else if (unaff_r4 == 0x8551cc59) {
        iVar4 = unaff_r5 + unaff_r6 + *param_2;
        uVar3 = iVar4 - unaff_r6;
        uVar1 = (*param_3 - unaff_r6) + iVar4;
        uVar2 = (uint)(uVar1 < uVar3);
        if (uVar3 < unaff_r5) {
          uVar2 = uVar2 + 1;
        }
        *param_1 = uVar1;
        iVar4 = param_2[1] + -0x129ac033 + uVar2;
        uVar5 = iVar4 + 0x129ac033;
        uVar1 = param_3[1] + 0x129ac033 + iVar4;
        uVar3 = (uint)(uVar1 < uVar5);
        if (uVar5 < uVar2) {
          uVar3 = uVar3 + 1;
        }
        param_1[1] = uVar1;
        iVar4 = param_2[2] + 0x3b4db743 + uVar3;
        uVar2 = iVar4 + 0xc4b248bd;
        uVar1 = param_3[2] + -0x3b4db743 + iVar4;
        param_1[2] = uVar1;
        uVar1 = (uint)(uVar1 < uVar2);
        if (uVar2 < uVar3) {
          uVar1 = uVar1 + 1;
        }
        uVar3 = param_2[3];
        param_4 = param_4 - 4;
        uVar5 = uVar1 + uVar3;
        uVar2 = param_3[3];
        param_1[3] = uVar5 + uVar2;
        unaff_r5 = (uint)CARRY4(uVar1,uVar3) + (uint)CARRY4(uVar5,uVar2);
        unaff_r4 = 0x1ad1786b;
        param_3 = param_3 + 4;
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
      }
      else {
        bVar6 = unaff_r4 == 0xa33b7756;
LAB_0c705918:
        if (bVar6) {
          unaff_r4 = 0x80f9b072;
        }
      }
    }
    if (unaff_r4 == unaff_r9) {
      unaff_r11 = unaff_r5;
      unaff_r4 = 0xa33b7756;
      goto LAB_0c7058a4;
    }
    if (unaff_r9 < unaff_r4) {
      if (unaff_r4 == 0xea4870e5) {
        unaff_r4 = 0x241d35df;
        if (param_4 == 0) {
          unaff_r4 = unaff_r9;
        }
      }
      else if (unaff_r4 == 0xf6ac5c52) {
        if (unaff_r10 != 0) {
          param_7 = param_6;
        }
        return param_7;
      }
    }
    else {
      if (unaff_r4 != 0xc77a4986) {
        if (unaff_r4 != 0xc845b196) {
          bVar6 = unaff_r4 == 0xae5210f2;
          goto LAB_0c705918;
        }
        goto LAB_0c705a68;
      }
      unaff_r4 = 0x39841b3c;
      if (param_8 < 1) {
        unaff_r4 = 0xa4dbf653;
      }
    }
  } while( true );
}


