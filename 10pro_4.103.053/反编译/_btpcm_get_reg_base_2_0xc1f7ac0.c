// _btpcm_get_reg_base_2 @ 0xc1f7ac0  (thumb)

int _btpcm_get_reg_base_2(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  puRam200cfa88 = (undefined4 *)FUN_0c1f84c0();
  if ((puRam200cfa88 == (undefined4 *)0x0) || (puRam200cfa88[5] == 0)) {
    FUN_0ca4ef40(3,0,0x2cbd60b0);
    return -0x16;
  }
  if (((code *)puRam200cfa88[1] != (code *)0x0) &&
     (iVar1 = (*(code *)puRam200cfa88[1])(), iVar1 < 0)) {
    FUN_0ca4ef40(3,0,0x2cbd60d4,*puRam200cfa88,iVar1);
    return iVar1;
  }
  FUN_0ca4ef40(6,0,0x2cbd5cfc,0x2cbd3f9c);
  iRam200cfa8c = FUN_0ca284b8(0x2cbd3f9c,0x401);
  if (iRam200cfa8c < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd5d2c,0x2cbd3f9c,*puVar4);
    piVar3 = (int *)FUN_0ca40254();
    if (*piVar3 < 1) {
LAB_0c1f7c30:
      FUN_0ca4ef40(6,0,0x2cbd5f98);
      return 0;
    }
    iVar1 = -*piVar3;
    goto LAB_0c1f7c94;
  }
  iVar1 = FUN_0ca27b7c(iRam200cfa8c,0x2801,0x200cfa90);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbd5d50,iVar1);
  }
  else {
    iVar1 = FUN_0ca27b7c(iRam200cfa8c,0x2802,0x200cfa98);
    uVar9 = uRam200cfaa8;
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd5d7c,iVar1);
    }
    else {
      uVar6 = bRam200cfaa3 - 0x10 & 0xff;
      if ((uVar6 < 0x11) && ((int)((0x10101U >> uVar6) << 0x1f) < 0)) {
        uVar6 = (uint)uRam200cfaa0;
        uVar8 = (uint)uRam200cfa94;
        if ((uVar6 == 0) || (uVar8 == 0)) {
          FUN_0ca4ef40(3,0,0x2cbd5da8,uVar6,uVar8);
        }
        else {
          iRam200cfabc = uVar8 * uVar6;
          uVar6 = uRam200cfaa8 / uVar8;
          if (uVar6 - 1 < 4) {
            iRam200cfab4 = FUN_0ca58054(uVar6 << 2);
            if (iRam200cfab4 == 0) {
              FUN_0ca4ef40(3,0,0x2cbd5e00,uVar6);
            }
            else {
              if (uVar8 <= uVar9) {
                uVar9 = 0;
                do {
                  iVar1 = iRam200cfab4;
                  uVar2 = FUN_0ca1be78(0,iRam200cfabc,1,9,iRam200cfa8c);
                  *(undefined4 *)(iVar1 + uVar9 * 4) = uVar2;
                  if (*(int *)(iRam200cfab4 + uVar9 * 4) == -1) {
                    *(undefined4 *)(iRam200cfab4 + uVar9 * 4) = 0;
                    piVar3 = (int *)FUN_0ca40254();
                    FUN_0ca4ef40(3,0,0x2cbd5e24,uVar9,-*piVar3);
                    break;
                  }
                  uVar9 = uVar9 + 1;
                  uRam200cfab8 = uRam200cfab8 + 1;
                } while (uVar6 != uVar9);
              }
              if (uRam200cfab8 != 0) {
                FUN_0ca4ef40(6,0,0x2cbd6104,bRam200cfaa3,uRam200cfaa0,uRam200cfa9c,iRam200cfabc,
                             uRam200cfab8,uRam200cfa92,uRam200cfa94,uRam200cfaa8);
                goto LAB_0c1f7c30;
              }
              FUN_0ca4ef40(3,0,0x2cbd5e44,iRam200cfabc);
            }
            iVar1 = -0xc;
            goto LAB_0c1f7c52;
          }
          FUN_0ca4ef40(3,0,0x2cbd5dd0,uRam200cfaa8,uVar8);
        }
        iVar1 = -0x16;
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbd5c00);
        iVar1 = -0x8a;
      }
    }
  }
LAB_0c1f7c52:
  if (iRam200cfab4 != 0) {
    iVar7 = iRam200cfab4;
    if (uRam200cfab8 != 0) {
      uVar6 = 0;
      uVar9 = uRam200cfab8;
      do {
        while (iVar5 = *(int *)(iVar7 + uVar6 * 4), iVar5 == 0) {
          uVar6 = uVar6 + 1;
          if (uVar9 <= uVar6) goto LAB_0c1f7c72;
        }
        FUN_0ca1c120(iVar5,iRam200cfabc);
        uVar6 = uVar6 + 1;
        uVar9 = uRam200cfab8;
        iVar7 = iRam200cfab4;
      } while (uVar6 < uRam200cfab8);
    }
LAB_0c1f7c72:
    FUN_0ca57f88(iVar7);
    iRam200cfab4 = 0;
  }
  uRam200cfab8 = 0;
  iRam200cfabc = 0;
  if (-1 < iRam200cfa8c) {
    FUN_0ca2661c();
    iRam200cfa8c = -1;
  }
LAB_0c1f7c94:
  FUN_0ca4ef40(3,0,0x2cbd5f64,iVar1);
  if ((code *)puRam200cfa88[2] == (code *)0x0) {
    return iVar1;
  }
  (*(code *)puRam200cfa88[2])();
  return iVar1;
}


