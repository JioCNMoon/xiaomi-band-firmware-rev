// FUN_0c5e1aa4 @ 0xc5e1aa4  (thumb)

void FUN_0c5e1aa4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *param_1;
  if (iVar2 < 1) {
    return;
  }
  iVar3 = 0;
  do {
    while( true ) {
      iVar4 = param_1[1] + iVar3 * 0x28;
      iVar5 = *(int *)(param_1[1] + iVar3 * 0x28);
      iVar6 = iVar3 * 0x28;
      if (*(int *)(iVar4 + 0x20) != 200) break;
      if (iVar5 == 6) {
        uVar1 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
        iVar2 = *(int *)(iVar4 + 4);
        if (iVar2 == 2) {
          if (*(int *)(iVar4 + 8) != 1) goto LAB_0c5e1b06;
          FUN_0c130d20(6,0x2cbf8580,0x2cbf71b0,0x2cd42ce8,uVar1);
          if (-1 < *piRam20124338) {
            *(undefined4 *)(*piRam20124338 * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
            FUN_0c5e1520();
          }
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar3 * 0x28) == 6) {
            iVar2 = *(int *)(iVar4 + 4);
            goto LAB_0c5e1af8;
          }
          goto LAB_0c5e1b8a;
        }
LAB_0c5e1af8:
        if (iVar2 == 3) {
          if (*(int *)(iVar4 + 8) != 1) goto LAB_0c5e1b06;
          FUN_0c130d20(6,0x2cbf85a0,0x2cbf71b0,0x2cd42ce8,uVar1);
          if (-1 < piRam20124338[1]) {
            *(undefined4 *)(piRam20124338[1] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
            FUN_0c5e1520();
          }
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
          iVar2 = *(int *)(iVar4 + 4);
        }
        if ((iVar2 == 4) && (*(int *)(iVar4 + 8) == 1)) {
          FUN_0c130d20(6,0x2cbf85c0,0x2cbf71b0,0x2cd42ce8,uVar1);
          if (-1 < piRam20124338[2]) {
            *(undefined4 *)(piRam20124338[2] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
            FUN_0c5e1520();
          }
          iVar4 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
        }
LAB_0c5e1b06:
        if (*(int *)(iVar4 + 4) == 6) {
          if (*(int *)(iVar4 + 8) == 1) {
            FUN_0c130d20(6,0x2cbf85e0,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[3]) {
              *(undefined4 *)(piRam20124338[3] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
            }
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
            goto LAB_0c5e1b0e;
          }
LAB_0c5e1b16:
          if (*(int *)(iVar4 + 4) != 8) goto LAB_0c5e1b1e;
          if (*(int *)(iVar4 + 8) == 9) {
            FUN_0c130d20(6,0x2cbf8620,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[5]) {
              *(undefined4 *)(piRam20124338[5] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
            }
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar3 * 0x28) == 6) goto LAB_0c5e1b1e;
          }
        }
        else {
LAB_0c5e1b0e:
          if (*(int *)(iVar4 + 4) != 5) goto LAB_0c5e1b16;
          if (*(int *)(iVar4 + 8) == 1) {
            FUN_0c130d20(6,0x2cbf8600,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[4]) {
              *(undefined4 *)(piRam20124338[4] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
            }
            iVar4 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
            goto LAB_0c5e1b16;
          }
LAB_0c5e1b1e:
          if ((*(int *)(iVar4 + 4) == 10) && (*(int *)(iVar4 + 8) == 9)) {
            FUN_0c130d20(6,0x2cbf8640,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[6]) {
              *(undefined4 *)(piRam20124338[6] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
              iVar2 = *param_1;
              goto LAB_0c5e1ac0;
            }
          }
        }
        goto LAB_0c5e1b8a;
      }
LAB_0c5e1ac0:
      iVar3 = iVar3 + 1;
      if (iVar2 <= iVar3) {
        return;
      }
    }
    if (iVar5 != 6) goto LAB_0c5e1ac0;
    iVar2 = *(int *)(iVar4 + 4);
    if (iVar2 == 2) {
      if ((*(int *)(iVar4 + 8) == 1) && (-1 < *piRam20124338)) {
        *(undefined4 *)(*piRam20124338 * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
        iVar2 = *(int *)(iVar4 + 4);
        goto LAB_0c5e1b64;
      }
    }
    else {
LAB_0c5e1b64:
      if (iVar2 == 3) {
        if ((*(int *)(iVar4 + 8) != 1) || (piRam20124338[1] < 0)) goto LAB_0c5e1b6e;
        *(undefined4 *)(piRam20124338[1] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
        iVar2 = *(int *)(iVar4 + 4);
      }
      if (((iVar2 == 4) && (*(int *)(iVar4 + 8) == 1)) && (-1 < piRam20124338[2])) {
        *(undefined4 *)(piRam20124338[2] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
      }
    }
LAB_0c5e1b6e:
    if (*(int *)(iVar4 + 4) == 6) {
      if ((*(int *)(iVar4 + 8) == 1) && (-1 < piRam20124338[3])) {
        *(undefined4 *)(piRam20124338[3] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
        goto LAB_0c5e1b76;
      }
LAB_0c5e1b7e:
      if (*(int *)(iVar4 + 4) != 8) goto LAB_0c5e1b84;
      if ((*(int *)(iVar4 + 8) == 9) && (-1 < piRam20124338[5])) {
        *(undefined4 *)(piRam20124338[5] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar3 * 0x28) == 6) goto LAB_0c5e1b84;
      }
    }
    else {
LAB_0c5e1b76:
      if (*(int *)(iVar4 + 4) != 5) goto LAB_0c5e1b7e;
      if ((*(int *)(iVar4 + 8) == 1) && (-1 < piRam20124338[4])) {
        *(undefined4 *)(piRam20124338[4] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar4 = param_1[1] + iVar6;
        if (*(int *)(param_1[1] + iVar3 * 0x28) != 6) goto LAB_0c5e1b8a;
        goto LAB_0c5e1b7e;
      }
LAB_0c5e1b84:
      if (((*(int *)(iVar4 + 4) == 10) && (*(int *)(iVar4 + 8) == 9)) && (-1 < piRam20124338[6])) {
        *(undefined4 *)(piRam20124338[6] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
      }
    }
LAB_0c5e1b8a:
    iVar2 = *param_1;
    iVar3 = iVar3 + 1;
    if (iVar2 <= iVar3) {
      return;
    }
  } while( true );
}


