// FUN_0c496328 @ 0xc496328  (thumb)

void FUN_0c496328(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 *unaff_r6;
  byte *unaff_r9;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c99f4cc();
  isArray(*(undefined4 *)(*unaff_r4 + 8),*unaff_r9 ^ 1);
  func_0x0c4c83f0();
  func_0x0c4c91b0();
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[2],*(undefined4 *)*unaff_r4,0xe);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  FUN_0c125c38(0x2cbaa7b8);
  FUN_0c408560(uVar3);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar3 = FUN_0c125c38(0x2cbaa7b8);
  FUN_0c48c058(uVar2,0xf8,0x2010cf28,uVar3);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar3 = FUN_0c125c38(0x2cbaa7b8);
  FUN_0c48c194(uVar2,0xf8,uVar3);
  uVar3 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 0xc));
  FUN_0c99f4cc(*unaff_r6,uVar3);
  isArray(*(undefined4 *)(*unaff_r4 + 0xc),*unaff_r9);
  func_0x0c4c83f0(uVar3,&UNK_0c556581,7,1);
  func_0x0c4c91b0(uVar3,4);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 8),0xe);
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c4c92b0();
  func_0x0c4c92b0(uVar3,0x10c);
  return;
}


