// FUN_0c922e18 @ 0xc922e18  (thumb)

void FUN_0c922e18(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  
  uVar1 = param_1 - 1U & 0xff;
  iVar5 = param_2[1];
  if (uVar1 < 3) {
    uStack_34 = *param_2;
    uVar3 = *(uint *)(iVar5 + 0x54);
    iStack_30 = *(int *)(uVar1 * 8 + 0x2cdb4e60);
    iStack_2c = *(int *)(uVar1 * 8 + 0x2cdb4e64);
    if (uVar3 != 0) {
      uVar1 = (iStack_2c * 0x5bd1e995 ^ (uint)(iStack_2c * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
              ((iStack_30 * 0x5bd1e995 ^ (uint)(iStack_30 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
              0xde8f4ca8) * 0x5bd1e995;
      uVar1 = (uVar1 ^ uVar1 >> 0xd) * 0x5bd1e995;
      uVar4 = uVar3 - 1;
      uVar1 = uVar1 ^ uVar1 >> 0xf;
      if ((uVar3 & uVar4) == 0) {
        uVar6 = uVar1 & uVar4;
      }
      else {
        uVar6 = uVar1;
        if (uVar3 <= uVar1) {
          uVar6 = uVar1 - uVar3 * (uVar1 / uVar3);
        }
      }
      piVar2 = *(int **)(*(int *)(iVar5 + 0x50) + uVar6 * 4);
      if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
        if ((uVar3 & uVar4) == 0) {
          do {
            if (uVar1 == piVar2[1]) {
              if (iStack_2c == piVar2[3] && iStack_30 == piVar2[2]) goto LAB_0c922ece;
            }
            else if (uVar6 != (uVar4 & piVar2[1])) {
              return;
            }
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
        else {
          do {
            uVar4 = piVar2[1];
            if (uVar1 == uVar4) {
              if (iStack_2c == piVar2[3] && iStack_30 == piVar2[2]) {
LAB_0c922ece:
                puStack_28 = &uStack_34;
                (*(code *)piVar2[6])(iVar5,&iStack_30);
                return;
              }
            }
            else {
              if (uVar3 <= uVar4) {
                uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
              }
              if (uVar6 != uVar4) {
                return;
              }
            }
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
      }
    }
  }
  return;
}


