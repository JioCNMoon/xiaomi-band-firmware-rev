// FUN_0c248fb4 @ 0xc248fb4  (thumb)

void FUN_0c248fb4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x464);
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcb0(param_1,3,2);
  }
  FUN_0c131664(&uStack_40);
  iVar1 = *(int *)(param_1 + 0x70);
  do {
    while( true ) {
      uStack_38 = uStack_40;
      uStack_30 = 0;
      iStack_2c = 0;
      uStack_28 = uVar2;
      FUN_0c248654(iVar1,&uStack_38,&UNK_0c308ddd);
      if (iStack_2c < (int)(uint)(uStack_30 < 0x7fffffff)) break;
      iVar1 = *(int *)(param_1 + 0x70);
      uVar2 = 0x7ffffffe;
      if (*(uint *)(iVar1 + 0x14) < 30000) goto LAB_0c249032;
    }
    if (uStack_30 == 0) break;
    iVar1 = *(int *)(param_1 + 0x70);
    uVar2 = uStack_30;
  } while (29999 < *(uint *)(iVar1 + 0x14));
LAB_0c249032:
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcd8(param_1,3);
  }
  return;
}


