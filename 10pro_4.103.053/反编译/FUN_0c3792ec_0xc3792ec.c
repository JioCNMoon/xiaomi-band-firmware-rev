// FUN_0c3792ec @ 0xc3792ec  (thumb)

void FUN_0c3792ec(int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_a4 [128];
  
  if (param_1 != (int *)0x0) {
    uVar4 = param_1[1] + *param_1;
    if (uVar4 != 0) {
      if (0x7f < uVar4) {
        uVar4 = 0x80;
      }
      piVar1 = param_1 + 2;
      do {
        uVar5 = uVar4;
        if (0x27 < uVar4) {
          uVar5 = 0x28;
        }
        puVar3 = auStack_a4;
        puVar2 = (undefined1 *)((int)piVar1 + -1);
        do {
          puVar2 = puVar2 + 1;
          FUN_0ca468b8(puVar3,0x2cbc5ff4,*puVar2);
          puVar3 = puVar3 + 3;
        } while ((undefined1 *)((int)((int)piVar1 + uVar5) + -1) != puVar2);
        uVar4 = uVar4 - uVar5;
        piVar1 = (int *)((int)piVar1 + uVar5);
      } while (uVar4 != 0);
    }
    return;
  }
  return;
}


