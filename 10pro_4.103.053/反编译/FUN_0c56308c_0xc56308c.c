// FUN_0c56308c @ 0xc56308c  (thumb)

void FUN_0c56308c(int param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  if (*param_2 != 3) {
    FUN_0ca4ef40(4,0,0x2cc300b8,0x2cc2ff14,*param_2);
    return;
  }
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  FUN_0ca61a5c(1,&uStack_60);
  uVar1 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x16));
  uVar2 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0xe));
  uVar3 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 10));
  FUN_0c565554(uVar3,uVar2,uVar1,&uStack_60,0x3f,uStack_60,(char)param_2[0x10]);
  iVar4 = FUN_0c54c4dc(0x2cc300d4,&uStack_60);
  if (iVar4 != 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc300e8,0x2cc2ff14,iVar4,*puVar5);
    return;
  }
  uVar1 = FUN_0c54c278();
  FUN_0ca4ef40(6,0,0x2cc30100,0x2cc2ff14,&uStack_60,uVar1);
  return;
}


