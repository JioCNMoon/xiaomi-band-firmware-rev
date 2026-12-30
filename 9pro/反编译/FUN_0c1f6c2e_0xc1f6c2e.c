// FUN_0c1f6c2e @ 0xc1f6c2e  (thumb)

void FUN_0c1f6c2e(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uStack_38;
  undefined1 auStack_34 [28];
  
  puVar6 = (undefined1 *)(param_1 + 0x25);
  iVar1 = func_0x0c434888(puVar6);
  if (iVar1 != 0) {
    uStack_38 = 0;
    func_0x0c4349c0(auStack_34,0,0x1c);
    for (uVar5 = 0; uVar2 = interconnect_state_clear(param_1), uVar5 < uVar2; uVar5 = uVar5 + 1) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        uVar3 = FUN_0c1c073c(param_1,uVar5);
        puVar4 = (undefined4 *)puVar6;
      }
      else {
        FUN_0c068350(&uStack_38,0x20,puVar6,*(byte *)(param_1 + 0x35) + uVar5);
        uVar3 = FUN_0c1c073c(param_1,uVar5);
        puVar4 = &uStack_38;
      }
      FUN_0c1f6c06(uVar3,0,puVar4);
    }
  }
  return;
}


