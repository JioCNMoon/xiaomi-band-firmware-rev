// FUN_0c3a2cfc @ 0xc3a2cfc  (thumb)

void FUN_0c3a2cfc(int param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sVar2 = *(short *)(param_1 + 0x2c4) + 1;
  *(short *)(param_1 + 0x16c) = *(short *)(param_1 + 0x16c) + 1;
  *(short *)(param_1 + 0x2c4) = sVar2;
  *(short *)(param_1 + 0x49c) = sVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x608);
  iVar3 = *(int *)(param_1 + 0x5fc);
  if (1 < *(byte *)(param_1 + 0x620)) {
    uVar4 = fusion_center_subscribe_all
                      (*(undefined4 *)(param_1 + 0x608),*(undefined4 *)(param_1 + 0x60c),
                       *(undefined4 *)(param_1 + 0x610),*(undefined4 *)(param_1 + 0x614));
    *(undefined8 *)(param_1 + 0x608) = uVar4;
    iVar3 = iVar3 + (uint)*(byte *)(param_1 + 0x83);
    *(int *)(param_1 + 0x5fc) = iVar3;
  }
  *(undefined8 *)(param_1 + 0x618) = uVar4;
  *(int *)(param_1 + 0x5f8) = iVar3;
  uVar4 = FUN_0c67db3c(*(undefined4 *)(param_1 + 0x3c0),*(undefined4 *)(param_1 + 0x3c4));
  *(undefined8 *)(param_1 + 0x600) = uVar4;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  *(undefined4 *)(param_1 + 0x3dc) = uStack_28;
  cVar1 = **(char **)(param_1 + 0x3d8);
  func_0x0c4c8db0(param_1 + 0x2f0,param_2,200);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(1,&uStack_28);
  *(undefined4 *)(param_1 + 0x3b8) = uStack_28;
  *(undefined4 *)(param_1 + 0x5dc) = *(undefined4 *)(param_1 + 0x238);
  sVar2 = *(short *)(param_1 + 0x278);
  if (**(char **)(param_1 + 0x3d8) == '\x01') {
    if (cVar1 != '\0') {
      sVar2 = sVar2 + 1;
      *(short *)(param_1 + 0x278) = sVar2;
    }
    *(undefined4 *)(param_1 + 0x5d4) = *(undefined4 *)(param_1 + 0x238);
    *(undefined4 *)(param_1 + 0x5d8) = *(undefined4 *)(param_1 + 600);
  }
  *(short *)(param_1 + 0x16e) = sVar2;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  return;
}


