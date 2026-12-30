// FUN_0c701d7e @ 0xc701d7e  (thumb)

void FUN_0c701d7e(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uStack_24;
  
  uStack_24 = param_2;
  piVar4 = param_1;
  uVar1 = param_4;
LAB_0c701da0:
  do {
    while (uVar3 = uVar1, uVar3 == 0x92613015) {
      FUN_0c701bb0(param_1,1,0x92613015,0x92613015,piVar4);
LAB_0c701e26:
      uVar1 = 0xc075f265;
    }
    uVar1 = 0x92b73f88;
    if (uVar3 < 0x92613016) {
      if (uVar3 == 0x29190b61) {
        uVar1 = 0x2846bef9;
      }
      else if (uVar3 < 0x29190b62) {
        if (uVar3 != 0x15bffdd5) {
          if (uVar3 == 0x2846bef9) {
            iVar2 = FUN_0c701ba8(param_1,1);
            uVar1 = 0xa37cbb09;
            if (iVar2 == 0) {
              uVar1 = 0x5bd7e0d8;
            }
          }
          else {
            uVar1 = uVar3;
            if ((uVar3 == param_4) && (uVar1 = 0xc7c335a8, param_1 != (int *)0x0)) {
              uVar1 = 0x34290b7e;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x5bd7e0d8) {
          return;
        }
        if (uVar3 == 0x78748aec) {
          uVar1 = 0x2846bef9;
          if ((uStack_24 & 0x1000000) == 0) {
            uVar1 = 0xeb95d707;
          }
        }
        else {
          uVar1 = uVar3;
          if ((uVar3 == 0x34290b7e) && (uVar1 = 0x2846bef9, *param_1 != 0)) {
            uVar1 = 0x15bffdd5;
          }
        }
      }
      goto LAB_0c701da0;
    }
    if (uVar3 != 0xc7c335a8) {
      if (0xc7c335a8 < uVar3) {
        if ((uVar3 != 0xdc6d9fd8) && (uVar1 = uVar3, uVar3 == 0xeb95d707)) goto LAB_0c701e26;
        goto LAB_0c701da0;
      }
      if (uVar3 != 0xa37cbb09) {
        if (uVar3 == 0xc075f265) {
          FUN_0c701bb0(param_1,1,0x92613015,0xc075f265,piVar4);
          uVar1 = 0x29190b61;
        }
        else {
          uVar1 = uVar3;
          if (uVar3 == 0x92b73f88) {
            iVar2 = FUN_0c701ba8(param_1,2);
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            uStack_24 = iVar2 << 0x18;
            uVar1 = 0x78748aec;
          }
        }
        goto LAB_0c701da0;
      }
      FUN_0c70a6d4(param_1,0x14);
      FUN_0c70a6dc(param_1);
    }
    uVar1 = 0x5bd7e0d8;
  } while( true );
}


