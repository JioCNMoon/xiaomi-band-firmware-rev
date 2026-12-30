// FUN_0c00d344 @ 0xc00d344  (thumb)

void FUN_0c00d344(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uRame000ed08 = 0x20076400;
  uRame000e100 = *param_1;
  uRame000e104 = param_1[1];
  puVar1 = param_1 + 2;
  uRame000e108 = *puVar1;
  puVar2 = (undefined4 *)0xe000e400;
  do {
    puVar1 = puVar1 + 1;
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0xe000e450);
  uRame000e008 = param_1[0x17];
  uRame000ed04 = param_1[0x18];
  uRame000ed0c = param_1[0x19];
  uRame000ed10 = param_1[0x1a];
  uRame000ed14 = uRame000ed14 & 0x30000 | param_1[0x1b];
  uRame000ed18 = param_1[0x1c];
  uRame000ed1c = param_1[0x1d];
  uRame000ed20 = param_1[0x1e];
  uRame000ed24 = param_1[0x1f];
  uRame000ed88 = param_1[0x20];
  uRame000ef34 = param_1[0x21];
  uRame000e014 = param_1[0x23];
  uRame000e018 = 0;
  uRame000e010 = param_1[0x22];
  iVar4 = 0;
  puVar1 = (undefined4 *)0x20085bec;
  do {
    iRame000ed98 = iVar4;
    iVar4 = iVar4 + 1;
    uRame000ed9c = puVar1[1];
    uRame000eda0 = puVar1[9];
    puVar1 = puVar1 + 1;
  } while (iVar4 != 8);
  uRame000edc0 = uRam20085be8;
  uRame000edc4 = uRam20085bec;
  uRame000ed94 = uRam20085be4;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}


