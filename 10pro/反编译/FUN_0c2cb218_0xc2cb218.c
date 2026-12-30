// FUN_0c2cb218 @ 0xc2cb218  (thumb)

void FUN_0c2cb218(int *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  
  uVar5 = (uint)*(byte *)(param_1 + 2);
  if ((int)(uVar5 << 0x1e) < 0) {
    iVar4 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (uVar5 == 2) {
        if (iVar4 != 0) {
          iVar3 = (int)param_2 + 3;
          iVar4 = iVar4 * 3 + iVar3;
          do {
            uVar1 = *(undefined1 *)(iVar3 + -1);
            *(undefined1 *)(iVar3 + -1) = *(undefined1 *)(iVar3 + -3);
            *(undefined1 *)(iVar3 + -3) = uVar1;
            iVar3 = iVar3 + 3;
          } while (iVar3 != iVar4);
          return;
        }
      }
      else if ((uVar5 == 6) && (iVar4 != 0)) {
        iVar3 = 0;
        param_2 = param_2 + 2;
        do {
          uVar1 = *(undefined1 *)(param_2 + -2);
          iVar3 = iVar3 + 1;
          *(undefined1 *)(param_2 + -2) = *(undefined1 *)(param_2 + -1);
          *(undefined1 *)(param_2 + -1) = uVar1;
          param_2 = param_2 + 2;
        } while (iVar4 != iVar3);
        return;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (uVar5 == 2) {
        if (iVar4 != 0) {
          iVar3 = 0;
          puVar6 = param_2 + 2;
          do {
            uVar2 = *param_2;
            iVar3 = iVar3 + 1;
            *param_2 = *puVar6;
            *puVar6 = uVar2;
            param_2 = param_2 + 3;
            puVar6 = puVar6 + 3;
          } while (iVar4 != iVar3);
          return;
        }
      }
      else if ((uVar5 == 6) && (iVar4 != 0)) {
        iVar3 = 0;
        puVar6 = param_2 + 2;
        do {
          uVar2 = *param_2;
          iVar3 = iVar3 + 1;
          *param_2 = *puVar6;
          *puVar6 = uVar2;
          param_2 = param_2 + 4;
          puVar6 = puVar6 + 4;
        } while (iVar4 != iVar3);
        return;
      }
      return;
    }
  }
  return;
}


