// FUN_0c5e1f4c @ 0xc5e1f4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5e1f4c(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_0c5e14b0();
  if (iVar2 != 2) {
    FUN_0c130d20(4,0x2cbf8560,0x2cbf71b0,0x2cd42cf4);
    return;
  }
  if (param_1 == 0) {
    iVar4 = *param_2;
    iVar2 = 0;
    if (0 < iVar4) {
      do {
        while( true ) {
          iVar6 = iVar2 * 0x20;
          iVar5 = param_2[1] + iVar2 * 0x20;
          if (*(int *)(param_2[1] + iVar6) != 6) break;
          uVar3 = FUN_0c67e40c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
          iVar4 = *(int *)(iVar5 + 4);
          if (iVar4 == 2) {
            if (*(int *)(iVar5 + 8) != 1) goto LAB_0c5e1fa4;
            FUN_0c130d20(6,0x2cbf8580,0x2cbf71b0,0x2cd42cf4,uVar3);
            pcVar1 = _FUN_0c5e2274;
            FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,*_FUN_0c5e2274,0,uVar3);
            if ((-1 < *piRam20124338) && (uRam20124348 = uVar3, *pcVar1 == '\0')) {
              *(undefined4 *)(*piRam20124338 * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar3;
              FUN_0c5e1520();
            }
            iVar5 = param_2[1] + iVar6;
            if (*(int *)(param_2[1] + iVar6) == 6) {
              iVar4 = *(int *)(iVar5 + 4);
              goto LAB_0c5e1f96;
            }
            goto LAB_0c5e1fc4;
          }
LAB_0c5e1f96:
          pcVar1 = _FUN_0c5e2274;
          if (iVar4 == 3) {
            if (*(int *)(iVar5 + 8) != 1) goto LAB_0c5e1fa4;
            FUN_0c130d20(6,0x2cbf85a0,0x2cbf71b0,0x2cd42cf4,uVar3);
            FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,*pcVar1,1,uVar3);
            if ((-1 < piRam20124338[1]) && (uRam2012434c = uVar3, *pcVar1 == '\0')) {
              *(undefined4 *)(piRam20124338[1] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar3;
              FUN_0c5e1520();
            }
            iVar5 = param_2[1] + iVar6;
            if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c5e1fc4;
            iVar4 = *(int *)(iVar5 + 4);
          }
          if ((iVar4 == 4) && (*(int *)(iVar5 + 8) == 1)) {
            FUN_0c130d20(6,0x2cbf85c0,0x2cbf71b0,0x2cd42cf4,uVar3);
            pcVar1 = _FUN_0c5e2274;
            FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,*_FUN_0c5e2274,2,uVar3);
            if ((-1 < piRam20124338[2]) && (uRam20124350 = uVar3, *pcVar1 == '\0')) {
              *(undefined4 *)(piRam20124338[2] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar3;
              FUN_0c5e1520();
            }
            iVar5 = param_2[1] + iVar6;
            if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c5e1fc4;
          }
LAB_0c5e1fa4:
          if (*(int *)(iVar5 + 4) == 6) {
            if (*(int *)(iVar5 + 8) == 1) {
              FUN_0c130d20(6,0x2cbf85e0,0x2cbf71b0,0x2cd42cf4,uVar3);
              pcVar1 = _FUN_0c5e2274;
              FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,*_FUN_0c5e2274,3,uVar3);
              if ((-1 < piRam20124338[3]) && (uRam20124354 = uVar3, *pcVar1 == '\0')) {
                *(undefined4 *)(piRam20124338[3] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar3;
                FUN_0c5e1520();
              }
              iVar5 = param_2[1] + iVar6;
              if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c5e1fc4;
              goto LAB_0c5e1fac;
            }
LAB_0c5e1fb4:
            if (*(int *)(iVar5 + 4) != 8) goto LAB_0c5e1fbc;
            if (*(int *)(iVar5 + 8) == 9) {
              FUN_0c130d20(6,0x2cbf8620,0x2cbf71b0,0x2cd42cf4,uVar3);
              pcVar1 = _FUN_0c5e2274;
              FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,*_FUN_0c5e2274,5,uVar3);
              if ((-1 < piRam20124338[5]) && (uRam2012435c = uVar3, *pcVar1 == '\0')) {
                *(undefined4 *)(piRam20124338[5] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar3;
                FUN_0c5e1520();
              }
              iVar5 = param_2[1] + iVar6;
              if (*(int *)(param_2[1] + iVar6) == 6) goto LAB_0c5e1fbc;
            }
          }
          else {
LAB_0c5e1fac:
            if (*(int *)(iVar5 + 4) != 5) goto LAB_0c5e1fb4;
            if (*(int *)(iVar5 + 8) == 1) {
              FUN_0c130d20(6,0x2cbf8600,0x2cbf71b0,0x2cd42cf4,uVar3);
              pcVar1 = _FUN_0c5e2274;
              FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,*_FUN_0c5e2274,4,uVar3);
              if ((-1 < piRam20124338[4]) && (uRam20124358 = uVar3, *pcVar1 == '\0')) {
                *(undefined4 *)(piRam20124338[4] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar3;
                FUN_0c5e1520();
              }
              iVar5 = param_2[1] + iVar6;
              if (*(int *)(param_2[1] + iVar6) != 6) goto LAB_0c5e1fc4;
              goto LAB_0c5e1fb4;
            }
LAB_0c5e1fbc:
            if ((*(int *)(iVar5 + 4) == 10) && (*(int *)(iVar5 + 8) == 9)) {
              FUN_0c130d20(6,0x2cbf8640,0x2cbf71b0,0x2cd42cf4,uVar3);
              pcVar1 = _FUN_0c5e2274;
              FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,*_FUN_0c5e2274,6,uVar3);
              if (-1 < piRam20124338[6]) {
                uRam20124360 = uVar3;
                if (*pcVar1 == '\0') {
                  *(undefined4 *)(piRam20124338[6] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) =
                       uVar3;
                  FUN_0c5e1520();
                  iVar4 = *param_2;
                }
                else {
                  iVar4 = *param_2;
                }
                break;
              }
            }
          }
LAB_0c5e1fc4:
          iVar4 = *param_2;
          iVar2 = iVar2 + 1;
          if (iVar4 <= iVar2) {
            return;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
  }
  return;
}


