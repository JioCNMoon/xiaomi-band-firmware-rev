// FUN_0c0262ec @ 0xc0262ec  (thumb)

void FUN_0c0262ec(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  uVar4 = FUN_0c028ce8();
  FUN_0c023edc(0x305e,(int)&uStack_14 + 2);
  uVar3 = uStack_14._2_2_;
  uVar1 = uStack_14 & 0x180000;
  if ((0x3fff < uStack_14._2_2_) || ((uStack_14 & 0x180000) != 0)) {
    FUN_0c023f8c(0x305e,uStack_14._2_2_);
  }
  FUN_0c028cf6(uVar4);
  if ((0x3fff < uVar3) && (pcRam200b26c8 != (code *)0x0)) {
    (*pcRam200b26c8)(uStack_14._2_2_);
  }
  if ((uVar1 != 0) && (pcRam200b26bc != (code *)0x0)) {
    (*pcRam200b26bc)(uStack_14._2_2_);
  }
  uVar4 = FUN_0c028ce8();
  FUN_0c023edc(0x3051,(int)&uStack_14 + 2);
  uVar1 = uStack_14 & 0x1fff0000;
  uVar2 = uStack_14 & 0x60000000;
  if ((uStack_14 & 0x7fff0000) != 0) {
    FUN_0c023f8c(0x3051);
  }
  FUN_0c028cf6(uVar4);
  if ((uVar1 != 0) && (pcRam200b26b4 != (code *)0x0)) {
    (*pcRam200b26b4)(uStack_14._2_2_);
  }
  if ((uVar2 != 0) && (pcRam200b26b8 != (code *)0x0)) {
    (*pcRam200b26b8)(uStack_14._2_2_);
  }
  uVar4 = FUN_0c028ce8();
  FUN_0c023edc(0x3048,(int)&uStack_14 + 2);
  uVar3 = uStack_14._2_2_;
  uVar1 = uStack_14 & 0x8000000;
  if (0x3fff < uStack_14._2_2_) {
    FUN_0c023f8c(0x3048,uStack_14._2_2_);
  }
  FUN_0c028cf6(uVar4);
  if ((0x3fff < uVar3) && (pcRam200b26c0 != (code *)0x0)) {
    (*pcRam200b26c0)(uStack_14._2_2_);
  }
  if ((uVar1 != 0) && (pcRam200b26c4 != (code *)0x0)) {
    (*pcRam200b26c4)(uStack_14._2_2_);
  }
  return;
}


