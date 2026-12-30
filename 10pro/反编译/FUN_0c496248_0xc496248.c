// FUN_0c496248 @ 0xc496248  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c496248(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  piVar2 = piRam201123b0;
  iVar4 = FUN_0c9a7260(param_1,uRam201123ac,1,&UNK_0c5561dd,0);
  *piVar2 = iVar4;
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c8628(*(undefined4 *)(*piRam201123b0 + 0x38),0x200007d1,0x3c);
  }
  FUN_0c40a9a4(*piRam201123b0,0xffffff);
  iVar4 = 0;
  while( true ) {
    piVar2 = piRam201123b0;
    iVar5 = FUN_0c408514(param_1);
    piVar3 = piRam201123b0;
    iVar8 = iVar4 + 2;
    piVar2[iVar8] = iVar5;
    func_0x0c4c8628(piVar3[iVar8],0x148,0x70);
    FUN_0c408cd0(piRam201123b0[iVar8],0x18);
    if (iVar4 != 0) break;
    iVar4 = 1;
  }
  uVar6 = FUN_0c99f480();
  puVar1 = _FUN_0c496440;
  iVar4 = piRam201123b0[2];
  *_FUN_0c496440 = uVar6;
  uVar6 = FUN_0c125c38(0x2cbaa798);
  FUN_0c408560(iVar4,0,uVar6,0,0,0,6);
  iVar4 = piRam201123b0[2];
  uVar6 = FUN_0c125c38(0x2cbaa798);
  FUN_0c48c058(iVar4,0xf8,0x2010cf28,uVar6);
  iVar4 = piRam201123b0[2];
  uVar6 = FUN_0c125c38(0x2cbaa798);
  FUN_0c48c194(iVar4,0xf8,uVar6,0);
  uVar6 = FUN_0c408c60(piRam201123b0[2]);
  FUN_0c99f4cc(*puVar1,uVar6);
  isArray(piRam201123b0[2],bRam201123a0 ^ 1);
  func_0x0c4c83f0(uVar6,&UNK_0c556581,7,0);
  func_0x0c4c91b0(uVar6,4);
  func_0x0c4c8ef0(piRam201123b0[2],*piRam201123b0,0xe,0,0);
  iVar4 = piRam201123b0[3];
  uVar7 = FUN_0c125c38(0x2cbaa7b8);
  FUN_0c408560(iVar4,0,uVar7,0,0,0,6);
  iVar4 = piRam201123b0[3];
  uVar7 = FUN_0c125c38(0x2cbaa7b8);
  FUN_0c48c058(iVar4,0xf8,0x2010cf28,uVar7);
  iVar4 = piRam201123b0[3];
  uVar7 = FUN_0c125c38(0x2cbaa7b8);
  FUN_0c48c194(iVar4,0xf8,uVar7,0);
  uVar7 = FUN_0c408c60(piRam201123b0[3]);
  FUN_0c99f4cc(*puVar1,uVar7);
  isArray(piRam201123b0[3],bRam201123a0);
  func_0x0c4c83f0(uVar7,&UNK_0c556581,7,1);
  func_0x0c4c91b0(uVar7,4);
  func_0x0c4c8ef0(piRam201123b0[3],piRam201123b0[2],0xe,0,8);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    return;
  }
  func_0x0c4c92b0(uVar6,0x10c);
  func_0x0c4c92b0(uVar7,0x10c);
  return;
}


