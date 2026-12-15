// FUN_0c3a4c70 @ 0xc3a4c70  (thumb)

int * FUN_0c3a4c70(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  pcVar4 = (code *)*param_1;
  uVar5 = param_1[1];
  if (pcVar4 != (code *)0x0) {
    piVar1 = param_1 + 3;
    piVar2 = (int *)*piVar1;
    piVar6 = piVar1;
    if (piVar2 != (int *)0x0) {
      do {
        if ((uint)piVar2[4] < param_2) {
          piVar3 = (int *)piVar2[1];
        }
        else {
          piVar3 = (int *)*piVar2;
          piVar6 = piVar2;
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
      piVar2 = (int *)0x0;
      if ((piVar1 != piVar6) && ((uint)piVar6[4] <= param_2)) {
        uStack_20 = *(undefined4 *)(param_2 + 0x10);
        uStack_24 = *(undefined4 *)(param_2 + 0x20);
        uStack_1c = FUN_0c3a4bec(param_2);
        (*pcVar4)(param_2,&uStack_24,uVar5);
        piVar2 = (int *)0x1;
      }
    }
    return piVar2;
  }
  return (int *)0;
}


