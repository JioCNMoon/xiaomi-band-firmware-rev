// FUN_0c757118 @ 0xc757118  (thumb)

void FUN_0c757118(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  puVar2 = (undefined4 *)*param_1;
  FUN_0c780c98(uRam2013bd98);
  FUN_0c72ad28(0x2013c12c,param_1);
  FUN_0c780ca8(uRam2013bd98);
  uVar1 = (uint)*(ushort *)((int)param_1 + 6);
  if (uVar1 - 0x110a < 2) {
    puVar2[0x42] = puVar2[0x42] & 0xffffefff;
    uVar1 = (uint)*(ushort *)((int)param_1 + 6);
  }
  if (uVar1 == 0x1101) {
    FUN_0c75d8e4(puVar2,param_1[4]);
  }
  else {
    status_init();
  }
  FUN_0c752114(param_1[5]);
  uVar1 = puVar2[0x42];
  if (0xffffff < uVar1) {
    uVar1 = uVar1 - 0x1000000;
    puVar2[0x42] = uVar1;
    if (0xffffff < uVar1) goto LAB_0c75717e;
  }
  if ((uVar1 & 4) == 0) {
    FUN_0c753f28(puVar2);
    status_init(param_1 + -2);
    return;
  }
  if ((uRam2013c2a8 & 0x300) == 0) {
    FUN_0c75b738(puVar2,1);
    uStack_20 = *puVar2;
    uStack_1c = *(undefined2 *)(puVar2 + 1);
    uStack_1a = 0x200;
    FUN_0c7514dc(&uStack_20,2,1);
    FUN_0c752028();
    status_init(param_1 + -2);
    return;
  }
LAB_0c75717e:
  status_init(param_1 + -2);
  return;
}


