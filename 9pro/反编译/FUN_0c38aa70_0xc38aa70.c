//  @ 0xc38aa70  (thumb)

void FUN_0c38aa70(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_34 [8];
  int *piStack_2c;
  
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
  for (uVar5 = 0; uVar5 < (uint)(*(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x240) >> 2);
      uVar5 = uVar5 + 1) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x240) + uVar5 * 4);
    if (-1 < *(int *)(*(int *)(iVar6 + 0x22c) + 0x18) << 9) {
      piVar1 = *(int **)(param_1 + 0x250);
      if (piVar1 == *(int **)(param_1 + 0x254)) {
        uVar2 = (int)piVar1 - *(int *)(param_1 + 0x24c);
        iVar3 = (int)uVar2 >> 2;
        uVar4 = iVar3 + 1;
        if (0x3fffffff < uVar4) {
          uVar2 = func_0x0c064b80();
        }
        if (uVar2 < 0x7ffffff9) {
          uVar2 = iVar3 << 1;
          if ((uint)(iVar3 << 1) < uVar4) {
            uVar2 = uVar4;
          }
        }
        else {
          uVar2 = 0x3fffffff;
        }
        func_0x0c187df8(auStack_34,uVar2);
        if (piStack_2c != (int *)0x0) {
          *piStack_2c = iVar6;
        }
        piStack_2c = piStack_2c + 1;
        func_0x0c187582(param_1 + 0x24c,auStack_34);
        func_0x0c18755e(auStack_34);
      }
      else {
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar6;
        }
        *(int **)(param_1 + 0x250) = piVar1 + 1;
      }
    }
  }
  return;
}


