// FUN_0c3a16fc @ 0xc3a16fc  (thumb)

uint FUN_0c3a16fc(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_stack_00000000;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (((in_stack_00000000 != 0) && (param_1 == 1)) &&
     (param_1 = (uint)*(char *)(in_stack_00000000 + 0x13), -1 < (int)param_1)) {
    iVar4 = *(int *)(*(int *)(in_stack_00000000 + 0x1c) + 0xc);
    param_1 = FUN_0c3a4e48((undefined4 *)(iVar4 + 0x84));
    if (param_1 != 0) {
      pcVar5 = *(code **)(iVar4 + 0x84);
      uVar6 = *(undefined4 *)(iVar4 + 0x88);
      if (pcVar5 != (code *)0x0) {
        piVar1 = (int *)(iVar4 + 0x90);
        piVar2 = (int *)*piVar1;
        piVar7 = piVar1;
        if (piVar2 != (int *)0x0) {
          do {
            if ((uint)piVar2[4] < param_1) {
              piVar3 = (int *)piVar2[1];
            }
            else {
              piVar3 = (int *)*piVar2;
              piVar7 = piVar2;
            }
            piVar2 = piVar3;
          } while (piVar3 != (int *)0x0);
          piVar2 = (int *)0x0;
          if ((piVar1 != piVar7) && ((uint)piVar7[4] <= param_1)) {
            uStack_20 = *(undefined4 *)(param_1 + 0x10);
            uStack_24 = *(undefined4 *)(param_1 + 0x20);
            uStack_1c = FUN_0c3a4bec(param_1);
            (*pcVar5)(param_1,&uStack_24,uVar6);
            piVar2 = (int *)0x1;
          }
        }
        return (uint)piVar2;
      }
      return 0;
    }
  }
  return param_1;
}


