// FUN_0c3c1eb4 @ 0xc3c1eb4  (thumb)

void FUN_0c3c1eb4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *in_stack_00000000;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = *(undefined1 **)*in_stack_00000000;
  FUN_0c3a0924();
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0c3a094c();
  if (iVar1 == 0) {
    FUN_0c3c2048(3,0x2cc114c8,0x2cc116b8,599,0x2cc1128c,0x2cc116b8);
  }
  else {
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0c3c2048(3,0x2cc114fc,0x2cc116b8,0x25c,0x2cc1128c,0x2cc116b8);
      return;
    }
    uStack_24 = *(undefined4 *)(puVar3 + 8);
    uStack_28 = *(undefined4 *)(puVar3 + 4);
    uStack_2c = CONCAT31(uStack_2c._1_3_,*puVar3);
    uStack_30 = param_1;
    iVar2 = FUN_0c3c2534(param_1,iVar1,3,&uStack_30);
    if (iVar2 == 0) {
      FUN_0c3c2048(3,0x2cc116dc,0x2cc116b8,0x26c,0x2cc1128c,0x2cc116b8);
    }
    else {
      iVar1 = FUN_0c283dc0(*(undefined4 *)(iVar1 + 0xc),100000);
      if (iVar1 < 0) {
        FUN_0c3c2048(3,0x2cc11584,0x2cc116b8,0x269,0x2cc1128c,0x2cc116b8,iVar1);
      }
    }
  }
  return;
}


