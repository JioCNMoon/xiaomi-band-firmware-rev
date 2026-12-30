// FUN_0c476f54 @ 0xc476f54  (thumb)

void FUN_0c476f54(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  if (((param_1 != 0) && (piVar7 = *(int **)(param_1 + 0x28), piVar7 != (int *)0x0)) &&
     (param_2 != (int *)0x0)) {
    iVar5 = *(int *)(param_1 + 0x24);
    piVar1 = piVar7;
    while( true ) {
      do {
        piVar8 = piVar1;
        if (piVar7 + iVar5 <= piVar8) {
          return;
        }
        piVar1 = piVar8 + 1;
      } while (param_2 != (int *)*piVar8);
      if (*param_2 == 0) break;
      piVar2 = *(int **)(*param_2 + 0x60);
      pcVar6 = *(code **)(*piVar2 + 0x20);
      if (((pcVar6 == (code *)0x0) ||
          (puVar3 = (undefined4 *)(*pcVar6)(piVar2,0x2c6370bc), puVar3 == (undefined4 *)0x0)) ||
         ((iVar4 = (*(code *)*puVar3)(param_2,auStack_28), iVar4 != 0 || (iStack_24 != 0xe))))
      break;
    }
    *(int *)(param_1 + 0x5c) = *piVar8;
  }
  return;
}


