// on_volume_data_changed_5 @ 0xc3ce488  (thumb)

void on_volume_data_changed_5(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  iVar1 = FUN_0c3a09a0(param_2);
  if (iVar1 != 0) {
    return;
  }
  uVar2 = FUN_0c3a1014(param_2);
  uVar3 = FUN_0c3a0924(param_2);
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x14);
  pcVar5 = pcRam00000004;
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = FUN_0c3a0e60(uVar2);
    pcVar5 = (char *)FUN_0c3a0a20(uVar3);
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = uVar2;
    puVar4[4] = 0;
    puVar4[1] = pcVar5;
  }
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    FUN_0c3cdde8(3,0x2cc13cd0,0x2cc13cb8,0x81);
    puVar4[1] = 0x2cc13cfc;
  }
  if (param_2 == 0) {
    FUN_0ca4ef74(3,0x2cc0aedc);
    return;
  }
  *(undefined4 **)(param_2 + 0x18) = puVar4;
  return;
}


