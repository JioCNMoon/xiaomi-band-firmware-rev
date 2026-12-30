// sineOut @ 0xc9b49e4  (thumb)

void sineOut(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  circlularInOut(0x2ccae270,0x19);
  uStack_34 = *(undefined4 *)(iVar3 + 8);
  puStack_38 = &UNK_0ca745d5;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_1c = 4;
  uStack_2c = uVar2;
  uStack_20 = uVar1;
  alipay_query_binding_result(&puStack_38);
  return;
}


