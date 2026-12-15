// FUN_0c3c1e14 @ 0xc3c1e14  (thumb)

void FUN_0c3c1e14(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *in_stack_00000000;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pbVar2 = *(byte **)*in_stack_00000000;
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  if (iVar1 == 0) {
    FUN_0c3c2048(3,0x2cc114c8,0x2cc11824,0x2ca,0x2cc1128c,0x2cc11824);
  }
  else {
    if (pbVar2 == (byte *)0x0) {
      FUN_0c3c2048(3,0x2cc114fc,0x2cc11824,0x2cf,0x2cc1128c,0x2cc11824);
      return;
    }
    uStack_24 = *(undefined4 *)(pbVar2 + 8);
    uStack_28 = *(undefined4 *)(pbVar2 + 4);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_2c = (uint)*pbVar2;
    uStack_30 = param_1;
    iVar1 = FUN_0c3c2534(param_1,iVar1,1,&uStack_30);
    if (iVar1 == 0) {
      FUN_0c3c2048(3,0x2cc1184c,0x2cc11824,0x2da,0x2cc1128c,0x2cc11824);
      return;
    }
  }
  return;
}


