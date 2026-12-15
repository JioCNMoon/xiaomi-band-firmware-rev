// FUN_0cb32cb4 @ 0xcb32cb4  (thumb)

undefined4 FUN_0cb32cb4(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uStack_838;
  undefined1 uStack_837;
  undefined1 uStack_836;
  undefined1 uStack_835;
  undefined4 uStack_834;
  undefined1 *puStack_830;
  int iStack_82c;
  undefined1 auStack_828 [2052];
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  uVar4 = *puVar3;
  pcVar2 = (code *)puVar3[1];
  while( true ) {
    puStack_830 = auStack_828;
    iStack_82c = 0x800;
    iVar1 = (*(code *)puVar3[0x13])(uVar4,*(undefined4 *)(param_1 + 0x4c),&uStack_838,&puStack_830);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x54) = 6;
      return 0;
    }
    if (iStack_82c == 0) break;
    iVar1 = FUN_0cb329cc(auStack_828,iStack_82c,param_1 + 0x70);
    if (iVar1 != 0) {
      (*pcVar2)(uVar4,2,0x2ce98f50,0x2cd19c10,*(undefined4 *)(param_1 + 0x10),
                *(undefined1 *)(param_1 + 0x70),*(undefined1 *)(param_1 + 0x71),
                *(undefined1 *)(param_1 + 0x72),*(undefined1 *)(param_1 + 0x73),
                *(undefined4 *)(param_1 + 0x74),uStack_838,uStack_837,uStack_836,uStack_835,
                uStack_834);
      (*(code *)puVar3[0xe])(uVar4,*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
      return 1;
    }
  }
  return 1;
}


