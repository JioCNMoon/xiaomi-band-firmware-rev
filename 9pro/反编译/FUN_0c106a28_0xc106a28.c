// FUN_0c106a28 @ 0xc106a28  (thumb)

undefined4 FUN_0c106a28(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack_224;
  undefined1 *puStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [512];
  
  iVar1 = FUN_0c0fff94(param_1,1,&uStack_224);
  puStack_220 = auStack_210;
  uStack_21c = 0x200;
  iStack_218 = 0;
  uStack_214 = param_1;
  iVar2 = FUN_0c100a80(&puStack_220,uStack_224,0xffffffff);
  for (uVar3 = 0; uVar3 < uStack_224; uVar3 = uVar3 + 1) {
    *(undefined1 *)(iVar2 + uVar3) = *(undefined1 *)(iVar1 + ((uStack_224 - 1) - uVar3));
  }
  iStack_218 = iStack_218 + uStack_224;
  FUN_0c0ffd6e(&puStack_220);
  return 1;
}


