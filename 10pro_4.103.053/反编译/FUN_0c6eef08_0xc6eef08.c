// FUN_0c6eef08 @ 0xc6eef08  (thumb)

void FUN_0c6eef08(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uStack_24;
  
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
        piVar3 = (int *)(*(int *)(param_2 + 0x1c) + -8);
        do {
          param_1 = param_1 + 1;
          if (piVar3[3] == *(int *)(param_3 + 0x24) && piVar3[2] == *(int *)(param_3 + 0x20))
          goto LAB_0c6eef58;
          piVar3 = piVar3 + 2;
        } while (param_1 != param_2[0x20]);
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


