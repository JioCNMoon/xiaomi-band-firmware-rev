// FUN_0c5e1aac @ 0xc5e1aac  (thumb)

void FUN_0c5e1aac(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = 0;
  do {
    while( true ) {
      iVar3 = param_1[1] + iVar2 * 0x28;
      iVar4 = *(int *)(param_1[1] + iVar2 * 0x28);
      iVar5 = iVar2 * 0x28;
      if (*(int *)(iVar3 + 0x20) != 200) break;
      if (iVar4 == 6) {
        uVar1 = FUN_0c67e40c(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar4 == 2) {
          if (*(int *)(iVar3 + 8) != 1) goto LAB_0c5e1b06;
          FUN_0c130d20(6,0x2cbf8580,0x2cbf71b0,0x2cd42ce8,uVar1);
          if (-1 < *piRam20124338) {
            *(undefined4 *)(*piRam20124338 * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
            FUN_0c5e1520();
          }
          iVar3 = param_1[1] + iVar5;
          if (*(int *)(param_1[1] + iVar2 * 0x28) == 6) {
            iVar4 = *(int *)(iVar3 + 4);
            goto LAB_0c5e1af8;
          }
          goto LAB_0c5e1b8a;
        }
LAB_0c5e1af8:
        if (iVar4 == 3) {
          if (*(int *)(iVar3 + 8) != 1) goto LAB_0c5e1b06;
          FUN_0c130d20(6,0x2cbf85a0,0x2cbf71b0,0x2cd42ce8,uVar1);
          if (-1 < piRam20124338[1]) {
            *(undefined4 *)(piRam20124338[1] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
            FUN_0c5e1520();
          }
          iVar3 = param_1[1] + iVar5;
          if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
          iVar4 = *(int *)(iVar3 + 4);
        }
        if ((iVar4 == 4) && (*(int *)(iVar3 + 8) == 1)) {
          FUN_0c130d20(6,0x2cbf85c0,0x2cbf71b0,0x2cd42ce8,uVar1);
          if (-1 < piRam20124338[2]) {
            *(undefined4 *)(piRam20124338[2] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
            FUN_0c5e1520();
          }
          iVar3 = param_1[1] + iVar5;
          if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
        }
LAB_0c5e1b06:
        if (*(int *)(iVar3 + 4) == 6) {
          if (*(int *)(iVar3 + 8) == 1) {
            FUN_0c130d20(6,0x2cbf85e0,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[3]) {
              *(undefined4 *)(piRam20124338[3] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
            }
            iVar3 = param_1[1] + iVar5;
            if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
            goto LAB_0c5e1b0e;
          }
LAB_0c5e1b16:
          if (*(int *)(iVar3 + 4) != 8) goto LAB_0c5e1b1e;
          if (*(int *)(iVar3 + 8) == 9) {
            FUN_0c130d20(6,0x2cbf8620,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[5]) {
              *(undefined4 *)(piRam20124338[5] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
            }
            iVar3 = param_1[1] + iVar5;
            if (*(int *)(param_1[1] + iVar2 * 0x28) == 6) goto LAB_0c5e1b1e;
          }
        }
        else {
LAB_0c5e1b0e:
          if (*(int *)(iVar3 + 4) != 5) goto LAB_0c5e1b16;
          if (*(int *)(iVar3 + 8) == 1) {
            FUN_0c130d20(6,0x2cbf8600,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[4]) {
              *(undefined4 *)(piRam20124338[4] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
            }
            iVar3 = param_1[1] + iVar5;
            if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
            goto LAB_0c5e1b16;
          }
LAB_0c5e1b1e:
          if ((*(int *)(iVar3 + 4) == 10) && (*(int *)(iVar3 + 8) == 9)) {
            FUN_0c130d20(6,0x2cbf8640,0x2cbf71b0,0x2cd42ce8,uVar1);
            if (-1 < piRam20124338[6]) {
              *(undefined4 *)(piRam20124338[6] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = uVar1;
              FUN_0c5e1520();
              param_3 = *param_1;
              goto LAB_0c5e1ac0;
            }
          }
        }
        goto LAB_0c5e1b8a;
      }
LAB_0c5e1ac0:
      iVar2 = iVar2 + 1;
      if (param_3 <= iVar2) {
        return;
      }
    }
    if (iVar4 != 6) goto LAB_0c5e1ac0;
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 == 2) {
      if ((*(int *)(iVar3 + 8) == 1) && (-1 < *piRam20124338)) {
        *(undefined4 *)(*piRam20124338 * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar3 = param_1[1] + iVar5;
        if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
        iVar4 = *(int *)(iVar3 + 4);
        goto LAB_0c5e1b64;
      }
    }
    else {
LAB_0c5e1b64:
      if (iVar4 == 3) {
        if ((*(int *)(iVar3 + 8) != 1) || (piRam20124338[1] < 0)) goto LAB_0c5e1b6e;
        *(undefined4 *)(piRam20124338[1] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar3 = param_1[1] + iVar5;
        if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
        iVar4 = *(int *)(iVar3 + 4);
      }
      if (((iVar4 == 4) && (*(int *)(iVar3 + 8) == 1)) && (-1 < piRam20124338[2])) {
        *(undefined4 *)(piRam20124338[2] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar3 = param_1[1] + iVar5;
        if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
      }
    }
LAB_0c5e1b6e:
    if (*(int *)(iVar3 + 4) == 6) {
      if ((*(int *)(iVar3 + 8) == 1) && (-1 < piRam20124338[3])) {
        *(undefined4 *)(piRam20124338[3] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar3 = param_1[1] + iVar5;
        if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
        goto LAB_0c5e1b76;
      }
LAB_0c5e1b7e:
      if (*(int *)(iVar3 + 4) != 8) goto LAB_0c5e1b84;
      if ((*(int *)(iVar3 + 8) == 9) && (-1 < piRam20124338[5])) {
        *(undefined4 *)(piRam20124338[5] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar3 = param_1[1] + iVar5;
        if (*(int *)(param_1[1] + iVar2 * 0x28) == 6) goto LAB_0c5e1b84;
      }
    }
    else {
LAB_0c5e1b76:
      if (*(int *)(iVar3 + 4) != 5) goto LAB_0c5e1b7e;
      if ((*(int *)(iVar3 + 8) == 1) && (-1 < piRam20124338[4])) {
        *(undefined4 *)(piRam20124338[4] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
        iVar3 = param_1[1] + iVar5;
        if (*(int *)(param_1[1] + iVar2 * 0x28) != 6) goto LAB_0c5e1b8a;
        goto LAB_0c5e1b7e;
      }
LAB_0c5e1b84:
      if (((*(int *)(iVar3 + 4) == 10) && (*(int *)(iVar3 + 8) == 9)) && (-1 < piRam20124338[6])) {
        *(undefined4 *)(piRam20124338[6] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = 4;
        FUN_0c5e1520();
      }
    }
LAB_0c5e1b8a:
    param_3 = *param_1;
    iVar2 = iVar2 + 1;
    if (param_3 <= iVar2) {
      return;
    }
  } while( true );
}


