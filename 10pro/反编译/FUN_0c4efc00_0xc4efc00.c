// FUN_0c4efc00 @ 0xc4efc00  (thumb)

void FUN_0c4efc00(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r4 != 0xb7) {
    func_0x0c4c83f0(param_1,&UNK_0c5b1c65,&stack0x00000080);
    uVar1 = FUN_0c513a24();
    puVar4 = *(undefined4 **)(unaff_r5 + 0xc);
    uVar2 = FUN_0c4ce424(*puVar4,0x50);
    iVar3 = FUN_0c4ba2a4();
    if ((iVar3 == 0) || (iVar3 = FUN_0c513a9c(uVar1,puVar4[2]), iVar3 == 0)) {
      FUN_0c513a40(uVar1,uVar2);
    }
    FUN_0c513bf0(uVar1,0x40);
    FUN_0c513c94(uVar1,*(undefined2 *)(unaff_r5 + 0x18));
    FUN_0c513c50(uVar1,0x78);
    FUN_0c513c70(uVar1,0xc);
    func_0x0c4c9188(uVar1,2,0,0x26);
    return;
  }
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    generate_other_slots_config(*puVar4,puVar4[1]);
    return;
  }
  return;
}


