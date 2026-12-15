// FUN_0c762968 @ 0xc762968  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c763bd8) */
/* WARNING: Removing unreachable block (ram,0x0c763bea) */
/* WARNING: Removing unreachable block (ram,0x0c763cb0) */
/* WARNING: Removing unreachable block (ram,0x0c763c0a) */
/* WARNING: Removing unreachable block (ram,0x0c763c2c) */
/* WARNING: Removing unreachable block (ram,0x0c763bee) */

void FUN_0c762968(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cddb9c4;
    uStack_14 = 0x2cc8ab98;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8);
  }
  else if ((*(int *)(param_1 + 0xc) != 0) && (*(char *)(*(int *)(param_1 + 0xc) + 8) != '\0')) {
    iVar1 = func_0x0c595db0(param_2);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8b0dc,0x2cbe2cf8,0x2cddbc48);
      return;
    }
    pbVar3 = *(byte **)(iVar1 + 0x114);
    uVar2 = (uint)*pbVar3;
    uStack_14 = unaff_r4;
    FUN_0ca4ef40(6,0,0x2cc8a7e8,0x2cbe2cf8,0x2cddbc48,uVar2);
    if (*pbVar3 == 3) {
      iVar1 = FUN_0c763cec();
      if (iVar1 == 10) {
        FUN_0ca4ef40(4,0,0x2cc8b0fc,0x2cbe2cf8,0x2cddbc48,uVar2);
      }
      else if (pbVar3[4] == 0) {
        iVar1 = FUN_0c763708();
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0x58))();
        }
        FUN_0c8da45c(0x2cbe2cf8,0x10);
        uStack_1c = uStack_1c & 0xffffff;
        FUN_0c763ba8(7,(int)&uStack_1c + 3);
      }
      else if (pbVar3[4] == 1) {
        iVar1 = FUN_0c763708();
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0x58))();
        }
        if (pbVar3[5] == 0) {
          FUN_0ca4ef40(3,0,0x2cc8b134,0x2cbe2cf8,0x2cddbc48,uVar2);
        }
        else {
          FUN_0c8f7474(0x2d,0,1);
          FUN_0ca4ef40(6,0,0x2cc8b158,0x2cbe2cf8,0x2cddbc48,pbVar3[6]);
          if (pbVar3[6] == 5) {
            uStack_1c = uStack_14;
            if ((iRam2010e014 == 0) || (iRam2010e010 == 0)) {
              FUN_0ca4ef40(3,0,0x2cc8adb0,0x2cbe2cf8,0x2cddbb4c,iRam2010e014,iRam2010e010);
              return;
            }
            uVar4 = 9;
            FUN_0ca4ef40(6,0,0x2cc8adec,0x2cbe2cf8,0x2cddbb4c,9);
            cRam2010e018 = cRam200e2f8d;
            if (cRam200e2f8d == '\b') {
              FUN_0ca4ef40(6,0,0x2cc8ae10,0x2cbe2cf8,0x2cddbb4c,uVar4);
              iVar1 = FUN_0c763708();
              if (iVar1 != 0) {
                (**(code **)(iVar1 + 0x68))();
              }
            }
            if (cRam2010e018 == '\t') {
              FUN_0c8f7474(0x2d,1);
            }
            cRam200e2f8d = 9;
            if (pcRam2cddbbac != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c763c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam2cddbbac)(0);
              return;
            }
            FUN_0ca4ef40(3,0,0x2cc8ae34,0x2cbe2cf8,0x2cddbb4c,9);
            return;
          }
          uStack_1c = CONCAT13(pbVar3[6] == 0,(undefined3)uStack_1c);
          FUN_0c763ba8(8,(int)&uStack_1c + 3);
        }
      }
    }
    return;
  }
  return;
}


