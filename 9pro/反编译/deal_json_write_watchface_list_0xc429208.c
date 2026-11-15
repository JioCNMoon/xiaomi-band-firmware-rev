// deal_json_write_watchface_list @ 0xc429208  (thumb)

void deal_json_write_watchface_list(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uStack_28;
  uint auStack_24 [4];
  
  auStack_24[0] = 0;
  auStack_24[1] = 0;
  auStack_24[2] = 0;
  if (iRam200cf8e4 != 0) {
    auStack_24[0] = *(undefined4 *)(iRam200cf8e4 + 0x18);
    *param_1 = 1;
  }
  if (iRam200cf8ec != 0) {
    auStack_24[1] = *(undefined4 *)(iRam200cf8ec + 0x18);
    param_1[1] = 2;
  }
  if (iRam200cf8d4 != 0) {
    auStack_24[2] = *(undefined4 *)(iRam200cf8d4 + 0x18);
    param_1[2] = 3;
  }
  iVar3 = 0;
  puVar1 = &uStack_28;
  do {
    puVar4 = puVar1 + 1;
    for (iVar2 = iVar3; iVar2 < 3 - iVar3; iVar2 = iVar2 + 1) {
      uVar5 = *puVar4;
      if (uVar5 < puVar1[2]) {
        *puVar4 = puVar1[2];
        puVar1[2] = uVar5;
        uVar6 = *param_1;
        *param_1 = param_1[1];
        param_1[1] = uVar6;
      }
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    puVar1 = puVar4;
  } while (iVar3 != 3);
  return;
}


