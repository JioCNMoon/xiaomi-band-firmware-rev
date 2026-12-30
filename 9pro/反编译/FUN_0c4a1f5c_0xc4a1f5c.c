// FUN_0c4a1f5c @ 0xc4a1f5c  (thumb)

void FUN_0c4a1f5c(undefined1 param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puRam200e53b4 = param_3;
  do {
    param_2 = param_2 + 1;
    *param_3 = param_1;
    uVar3 = uRam200e53b0;
    param_3 = param_3 + 1;
  } while (param_2 != 0x48);
  bVar1 = false;
  *param_4 = uRam200ae398;
  param_4[1] = uVar3;
  iVar2 = iRam200ae394;
  param_4[3] = iRam200ae394;
  uVar6 = uVar3;
  while( true ) {
    if ((uVar6 & 0x3f) == 0) break;
    bVar1 = true;
    uVar6 = uVar6 + 4;
  }
  if (bVar1) {
    param_4[3] = (iVar2 + uVar3) - uVar6;
    param_4[1] = uVar6;
  }
  if (uVar6 != 0) {
    param_4[4] = uVar6;
    param_4[5] = uVar6;
    param_4[8] = 0x200e5388;
    param_4[9] = 0x200e5388;
    param_4[6] = param_4[3];
    param_4[7] = param_4[3];
    puVar5 = (undefined4 *)FUN_0c4a27ec(0x18);
    puVar4 = puRam200e53b4;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[2] = 0;
      puVar5[3] = *(undefined4 *)(puVar4 + 0x18);
      puVar5[4] = 0;
      *puVar5 = puVar4 + 0x20;
      puVar5[1] = *(undefined4 *)(puVar4 + 0x24);
      *(undefined4 **)(puVar4 + 0x24) = puVar5;
      if ((undefined4 *)puVar5[1] != (undefined4 *)0x0) {
        *(undefined4 *)puVar5[1] = puVar5;
      }
      *(undefined4 *)(puVar4 + 0x2c) = 0;
      return;
    }
  }
  FUN_0c4a1ec8();
  return;
}


