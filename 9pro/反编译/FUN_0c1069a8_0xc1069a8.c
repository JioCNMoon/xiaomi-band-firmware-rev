// FUN_0c1069a8 @ 0xc1069a8  (thumb)

undefined4 FUN_0c1069a8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 *puStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [512];
  
  iVar1 = FUN_0c0ffd04();
  puStack_230 = auStack_220;
  uStack_22c = 0x200;
  iStack_228 = 0;
  uStack_224 = param_1;
  uVar7 = FUN_0c100a80(&puStack_230,iVar1,0xffffffff);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  puVar5 = (undefined1 *)((int)uVar7 + -1);
  for (iVar4 = 1; iVar4 <= iVar1; iVar4 = iVar4 + 1) {
    uVar7 = calculate_whether_have_fes(param_1,iVar4);
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    bVar6 = 0xff < (uint)uVar7;
    iVar3 = uVar2 - !bVar6;
    if (uVar2 != 0 || uVar2 < bVar6) {
      FUN_0c105334(param_1,iVar4,0x2c64bb9e);
      iVar3 = extraout_r1;
    }
    puVar5 = puVar5 + 1;
    *puVar5 = (char)uVar7;
  }
  iStack_228 = iStack_228 + iVar1;
  FUN_0c0ffd6e(&puStack_230,iVar3);
  return 1;
}


