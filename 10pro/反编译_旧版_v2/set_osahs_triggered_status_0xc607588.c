// set_osahs_triggered_status @ 0xc607588  (FUN_0c3a2658)

void set_osahs_triggered_status
               (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(param_1 + 8);
  if (*(char *)(iVar3 + 0x1b) == '\x18') {
    uVar6 = *(uint *)(iVar3 + 0x14);
    if (uVar6 != 0) {
      uVar1 = 0;
      puVar5 = *(undefined1 **)(iVar3 + 4);
      do {
        *puVar5 = *(undefined1 *)param_2;
        uVar1 = uVar1 + 4;
        puVar5[1] = *(undefined1 *)((int)param_2 + 1);
        puVar5[2] = *(undefined1 *)((int)param_2 + 2);
        puVar5 = puVar5 + 3;
      } while (uVar1 < uVar6);
      return;
    }
  }
  else {
    if (*(char *)(iVar3 + 0x1b) != ' ') {
      func_0x0c130d20(3,0x2cc03fac,0x2cb49784,0x2cd46f4c,param_4);
      return;
    }
    uVar6 = *(uint *)(iVar3 + 0x14);
    puVar4 = *(undefined4 **)(iVar3 + 4);
    if (uVar6 != 0) {
      if (((uVar6 - 1 < 0x1c) ||
          (uVar1 = (uVar6 - 1 >> 2) + 1, puVar4 < param_2 + 1 && param_2 < puVar4 + uVar1)) ||
         (0xfffffffc < uVar6)) {
        uVar1 = 0;
        do {
          uVar1 = uVar1 + 4;
          *puVar4 = *param_2;
          puVar4 = puVar4 + 1;
        } while (uVar1 < uVar6);
        return;
      }
      uVar7 = *param_2;
      puVar2 = puVar4;
      do {
        *puVar2 = uVar7;
        puVar2[1] = uVar7;
        puVar2 = puVar2 + 2;
      } while (puVar4 + (uVar1 & 0xfffffffe) != puVar2);
      if ((int)(uVar1 * -0x80000000) < 0) {
        puVar4[uVar1 & 0xfffffffe] = *param_2;
      }
    }
  }
  return;
}


