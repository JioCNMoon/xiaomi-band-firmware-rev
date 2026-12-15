// FUN_0c6eef00 @ 0xc6eef00  (thumb)

void FUN_0c6eef00(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uStack_24;
  
  if ((param_1 != 0) || (param_2 == (byte *)0x0)) {
    return;
  }
  bVar1 = *param_2;
  if (bVar1 < 6) {
    if (1 < bVar1) {
      if (bVar1 != 4) {
        if (bVar1 != 5) {
          if (bVar1 == 3) {
            if (*(int *)(param_2 + 0xc) != *(int *)(param_3 + 0x24) ||
                *(int *)(param_2 + 8) != *(int *)(param_3 + 0x20)) {
              return;
            }
          }
          else {
            if (*(int *)(param_2 + 0xc) != *(int *)(param_3 + 0x24) ||
                *(int *)(param_2 + 8) != *(int *)(param_3 + 0x20)) {
              return;
            }
            if (*(int *)(param_2 + 0x10) != *(int *)(param_3 + 0x28)) {
              return;
            }
          }
        }
LAB_0c6eef58:
        *(undefined4 *)(param_3 + 0x50) = 2;
        *(undefined4 *)(param_3 + 0x54) = 0;
        *(undefined4 *)(param_3 + 0x58) = 0;
        *(undefined4 *)(param_3 + 0x5c) = 0;
        *(undefined4 *)(param_3 + 0x60) = 0;
        goto code_r0x0c6eefea;
      }
      if (param_2[0x20] != 0) {
        uVar3 = 0;
        piVar4 = (int *)(*(int *)(param_2 + 0x1c) + -8);
        do {
          uVar3 = uVar3 + 1;
          if (piVar4[3] == *(int *)(param_3 + 0x24) && piVar4[2] == *(int *)(param_3 + 0x20))
          goto LAB_0c6eef58;
          piVar4 = piVar4 + 2;
        } while (uVar3 != param_2[0x20]);
      }
    }
  }
  else if (bVar1 == 6) {
    if ((*(int *)(param_2 + 0xc) == *(int *)(param_3 + 0x24) &&
         *(int *)(param_2 + 8) == *(int *)(param_3 + 0x20)) &&
       (((*(int *)(param_2 + 0x10) == *(int *)(param_3 + 0x28) || (param_2[0x14] != 0)) &&
        (iVar2 = FUN_0c8a2f00(*(int *)(param_3 + 0x20),*(int *)(param_3 + 0x24)), iVar2 != 0)))) {
      uStack_24 = FUN_0c6ee788();
      if (uStack_24 != 0) {
        uStack_24 = (**(code **)(uStack_24 + 0x40))(uStack_24,iVar2);
      }
      uStack_24 = uStack_24 & 0xff;
      *(undefined4 *)(param_3 + 0x50) = 1;
      *(int *)(param_3 + 0x54) = iVar2;
      *(uint *)(param_3 + 0x58) = uStack_24;
      *(undefined4 *)(param_3 + 0x5c) = 0;
      *(undefined4 *)(param_3 + 0x60) = 0;
code_r0x0c6eefea:
      (*(code *)0x1c0658c5)(param_3 + 0x30,param_3 + 0x50);
      return;
    }
  }
  return;
}


