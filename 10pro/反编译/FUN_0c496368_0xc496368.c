// FUN_0c496368 @ 0xc496368  (thumb)

void FUN_0c496368(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r6;
  undefined1 *unaff_r9;
  undefined4 uVar3;
  
  FUN_0c125c38();
  FUN_0c408560();
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = FUN_0c125c38(0x2cbaa7b8);
  FUN_0c48c058(uVar3,0xf8,0x2010cf28,uVar1);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = FUN_0c125c38(0x2cbaa7b8);
  FUN_0c48c194(uVar3,0xf8,uVar1);
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 0xc));
  FUN_0c99f4cc(*unaff_r6,uVar1);
  isArray(*(undefined4 *)(*unaff_r4 + 0xc),*unaff_r9);
  func_0x0c4c83f0(uVar1,&UNK_0c556581,7,1);
  func_0x0c4c91b0(uVar1,4);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 8),0xe);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    return;
  }
  func_0x0c4c92b0();
  func_0x0c4c92b0(uVar1,0x10c);
  return;
}


