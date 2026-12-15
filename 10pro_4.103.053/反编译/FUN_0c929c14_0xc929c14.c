// FUN_0c929c14 @ 0xc929c14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c929c14(int param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar4 + 0x1b);
  if (cVar1 == '\x18') {
    uVar7 = *(uint *)(iVar4 + 0x14);
    if (uVar7 != 0) {
      uVar2 = 0;
      puVar5 = *(undefined1 **)(iVar4 + 4);
      do {
        *puVar5 = *(undefined1 *)param_2;
        uVar2 = uVar2 + 4;
        puVar5[1] = *(undefined1 *)((int)param_2 + 1);
        puVar5[2] = *(undefined1 *)((int)param_2 + 2);
        puVar5 = puVar5 + 3;
      } while (uVar2 < uVar7);
      return;
    }
  }
  else if (cVar1 == ' ') {
    uVar7 = *(uint *)(iVar4 + 0x14);
    puVar6 = *(undefined4 **)(iVar4 + 4);
    if (uVar7 != 0) {
      if (((uVar7 - 1 < 0x1c) ||
          (uVar2 = (uVar7 - 1 >> 2) + 1, puVar6 < param_2 + 1 && param_2 < puVar6 + uVar2)) ||
         (0xfffffffc < uVar7)) {
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 4;
          *puVar6 = *param_2;
          puVar6 = puVar6 + 1;
        } while (uVar2 < uVar7);
      }
      else {
        uVar8 = *param_2;
        puVar3 = puVar6;
        do {
          *puVar3 = uVar8;
          puVar3[1] = uVar8;
          puVar3 = puVar3 + 2;
        } while (puVar3 != puVar6 + (uVar2 & 0xfffffffe));
        if ((int)(uVar2 * -0x80000000) < 0) {
          puVar6[uVar2 & 0xfffffffe] = *param_2;
          return;
        }
      }
    }
  }
  else if (cVar1 == '\x10') {
    uVar7 = *(uint *)(iVar4 + 0x14);
    if (uVar7 != 0) {
      uVar2 = 0;
      puVar5 = *(undefined1 **)(iVar4 + 4);
      do {
        uVar2 = uVar2 + 4;
        *puVar5 = *(undefined1 *)param_2;
        puVar5[1] = *(undefined1 *)((int)param_2 + 1);
        puVar5 = puVar5 + 2;
      } while (uVar2 < uVar7);
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdecc4,0x2cbf0e80,_FUN_0c929cf0,cVar1);
  }
  return;
}


