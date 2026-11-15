// handle_sport_response @ 0xc160db2  (thumb)

undefined4
handle_sport_response
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int aiStack_24 [4];
  
  iVar2 = 0;
  piVar3 = aiStack_24;
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  uVar1 = generate_share_dev_type();
  while( true ) {
    if (aiStack_24[2] <= iVar2) break;
    FUN_0c14ae90(param_1,*(undefined4 *)(aiStack_24[0] + iVar2 * 8 + 4),param_3,aiStack_24[2],
                 param_5,piVar3);
    iVar2 = iVar2 + 1;
  }
  FUN_0c14ad84(param_1);
  return uVar1;
}


