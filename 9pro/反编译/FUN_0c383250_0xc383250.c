// FUN_0c383250 @ 0xc383250  (thumb)

undefined4 FUN_0c383250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0c382d5a();
  puVar3 = *(undefined4 **)(param_1 + 0x244);
  for (puVar2 = *(undefined4 **)(param_1 + 0x240); puVar2 != puVar3; puVar2 = puVar2 + 1) {
    pcVar1 = *(code **)(*(int *)*puVar2 + 0x20);
    (*pcVar1)((int *)*puVar2,1,param_3,pcVar1,param_4);
  }
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x240);
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


