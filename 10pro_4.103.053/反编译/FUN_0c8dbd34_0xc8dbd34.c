// FUN_0c8dbd34 @ 0xc8dbd34  (thumb)

undefined4 FUN_0c8dbd34(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_0ca4584c(iRam201181dc + 0xc);
  iVar3 = iRam201181dc;
  piVar1 = (int *)(iRam201181dc + 4);
  piVar6 = (int *)*piVar1;
  piVar4 = (int *)*piVar6;
  while (piVar2 = piVar4, piVar6 != piVar1) {
    if (param_1 == *(int *)(piVar6[2] + 8)) {
      FUN_0ca57f88();
      puVar5 = (undefined4 *)piVar6[1];
      *(undefined4 **)(*piVar6 + 4) = puVar5;
      *puVar5 = *piVar6;
      FUN_0ca57f88(piVar6);
      piVar4 = (int *)*piVar2;
      piVar6 = piVar2;
    }
    else {
      piVar4 = (int *)*piVar2;
      piVar6 = piVar2;
    }
  }
  FUN_0ca458a8(iVar3 + 0xc);
  puVar5 = *(undefined4 **)(param_1 + 8);
  FUN_0c278508(*puVar5,0xc8db855);
  FUN_0ca57f88(puVar5);
  uStack_30 = 0xc8db971;
  iStack_2c = iRam201181dc;
  iStack_28 = param_1;
  iStack_24 = param_1;
  FUN_0c8dbcc4(&uStack_30,0x10);
  uStack_30 = 0xc8db98d;
  iStack_2c = iRam201181dc;
  iStack_28 = param_1;
  iStack_24 = param_1;
  FUN_0c8dbcc4(&uStack_30,0x10);
  return 0;
}


