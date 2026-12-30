// FUN_0c106ae8 @ 0xc106ae8  (thumb)

undefined4 FUN_0c106ae8(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uStack_22c;
  undefined1 *puStack_228;
  undefined4 uStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [516];
  
  iVar2 = FUN_0c0fff94(param_1,1,&uStack_22c);
  puStack_228 = auStack_218;
  uStack_224 = 0x200;
  iStack_220 = 0;
  uStack_21c = param_1;
  iVar3 = FUN_0c100a80(&puStack_228,uStack_22c,0xffffffff);
  for (uVar4 = 0; uVar4 < uStack_22c; uVar4 = uVar4 + 1) {
    uVar1 = SeApi_Probesector_lower_layer(*(undefined1 *)(iVar2 + uVar4));
    *(undefined1 *)(iVar3 + uVar4) = uVar1;
  }
  iStack_220 = iStack_220 + uStack_22c;
  FUN_0c0ffd6e(&puStack_228);
  return 1;
}


