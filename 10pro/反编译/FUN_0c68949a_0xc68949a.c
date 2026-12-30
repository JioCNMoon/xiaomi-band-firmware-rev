// FUN_0c68949a @ 0xc68949a  (thumb)

uint FUN_0c68949a(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar11;
  
  if (in_CY && !in_ZR) {
    uVar11 = FUN_0c689448(*(undefined4 *)(param_2 + -0x14));
    iVar5 = (int)uVar11;
    *(undefined4 *)(iVar5 + -0x80) = 0;
    *(int *)(iVar5 + -0x78) = (int)((ulonglong)uVar11 >> 0x20);
    *(undefined4 *)(iVar5 + -0x74) = param_3;
    uVar2 = FUN_0c68948c();
    *(undefined4 *)(iVar5 + -0x70) = uVar2;
    uVar2 = FUN_0c689480();
    *(undefined4 *)(iVar5 + -0x6c) = uVar2;
    *(undefined4 *)(iVar5 + -0x58) = 0x43554e47;
    *(undefined4 *)(iVar5 + -0x54) = 0x2b2b43;
    *(undefined **)(iVar5 + -0x50) = &UNK_0c749499;
    return iVar5 - 0x80;
  }
  iVar5 = *(int *)(param_2 + -0x28) + -1;
  *(int *)(param_2 + -0x28) = iVar5;
  if (iVar5 != 0) {
    return 0;
  }
  if (*(code **)(param_2 + -0x1c) != (code *)0x0) {
    (**(code **)(param_2 + -0x1c))(param_2 + 0x58);
  }
  uVar1 = param_2 - 0x28;
  if ((iRam20128f14 + uRam20128f10 <= uVar1) || (uVar1 <= uRam20128f10)) {
    uVar1 = FUN_0c137f04(uRam200f4c28,uVar1);
    return uVar1;
  }
  iVar8 = param_2 + -0x30;
  iVar5 = *(int *)(param_2 + -0x30);
  if (piRam20128f0c != (int *)0x0) {
    piVar10 = (int *)(iVar8 + iVar5);
    if (piRam20128f0c <= piVar10) {
      piVar3 = (int *)piRam20128f0c[1];
      if (piRam20128f0c == piVar10) {
        iVar7 = *piRam20128f0c;
        *(int **)(param_2 + -0x2c) = piVar3;
        *(int *)(param_2 + -0x30) = iVar7 + iVar5;
        piRam20128f0c = (int *)iVar8;
        return uVar1;
      }
      puVar9 = (uint *)0x20128f0c;
      piVar6 = piRam20128f0c;
      if (piVar3 != (int *)0x0) {
        do {
          piVar4 = piVar3;
          if (piVar10 <= piVar4) {
            if (piVar10 == piVar4) {
              iVar5 = iVar5 + *piVar10;
              piVar6[1] = piVar10[1];
            }
            break;
          }
          puVar9 = (uint *)(piVar6 + 1);
          piVar3 = (int *)piVar4[1];
          piVar6 = piVar4;
        } while ((int *)piVar4[1] != (int *)0x0);
        piVar6 = (int *)*puVar9;
      }
      if (iVar8 != (int)piVar6 + *piVar6) {
        iVar7 = piVar6[1];
        *(int *)(param_2 + -0x30) = iVar5;
        *(int *)(param_2 + -0x2c) = iVar7;
        *(int *)(*puVar9 + 4) = iVar8;
        return uVar1;
      }
      *piVar6 = *piVar6 + iVar5;
      return uVar1;
    }
  }
  *(int **)(param_2 + -0x2c) = piRam20128f0c;
  piRam20128f0c = (int *)iVar8;
  return uVar1;
}


