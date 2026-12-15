// FUN_0c3c1e64 @ 0xc3c1e64  (thumb)

void FUN_0c3c1e64(undefined4 param_1)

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
    FUN_0c3c2048(3,0x2cc114c8,0x2cc11770,0x29a,0x2cc1128c,0x2cc11770);
  }
  else {
    if (pbVar2 == (byte *)0x0) {
      FUN_0c3c2048(3,0x2cc114fc,0x2cc11770,0x29f,0x2cc1128c,0x2cc11770);
      return;
    }
    uStack_28 = *(undefined4 *)(pbVar2 + 4);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_2c = (uint)*pbVar2;
    uStack_1c = 0;
    uStack_30 = param_1;
    iVar1 = FUN_0c3c2534(param_1,iVar1,5,&uStack_30);
    if (iVar1 == 0) {
      FUN_0c3c2048(3,0x2cc11794,0x2cc11770,0x2aa,0x2cc1128c,0x2cc11770);
      return;
    }
  }
  return;
}


