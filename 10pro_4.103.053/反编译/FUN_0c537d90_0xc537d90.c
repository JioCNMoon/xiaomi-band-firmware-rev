// FUN_0c537d90 @ 0xc537d90  (thumb)

undefined4 FUN_0c537d90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  code *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c537d0c();
  pcVar2 = *(code **)(**(int **)(param_1 + 0x7c) + 0xc);
  iStack_30 = extraout_r1;
  if (pcVar2 != (code *)0xc5346f9) {
    uVar4 = (*pcVar2)(*(int **)(param_1 + 0x7c),param_2);
    iStack_30 = (int)((ulonglong)uVar4 >> 0x20);
    param_2 = (undefined4)uVar4;
  }
  uStack_34 = *(undefined4 *)(param_1 + 0x5c);
  bVar3 = (int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0;
  if (bVar3) {
    iStack_30 = *(int *)(param_1 + 0x34);
  }
  if (!bVar3) {
    iStack_30 = param_1 + 0x2d;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  uStack_2c = 0x1e0;
  uStack_28 = 0x1e0;
  uStack_24 = CONCAT31(uStack_24._1_3_,*(undefined1 *)(param_1 + 8));
  uStack_38 = param_2;
  uVar1 = FUN_0c5329d8(&uStack_38);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (*(char *)(param_1 + 8) != '\0') {
    iStack_4c = param_1;
    FUN_0c279ae4(auStack_48,0);
    *(undefined1 **)(param_1 + 0x80) = auStack_48;
    if ((cRam2010400c != '\0') && (*(int *)(param_1 + 0x84) == 0)) {
      uVar1 = FUN_0c9c1e5c(0x10);
      *(undefined4 *)(param_1 + 0x84) = uVar1;
      FUN_0c279ae4(uVar1,0);
    }
    FUN_0ca45004(&uStack_38);
    uStack_38 = 100;
    uStack_24 = 0x20000;
    FUN_0ca45480(auStack_50,&uStack_38,&UNK_0c5380c1,&iStack_4c);
    FUN_0c279b38(auStack_48);
    *(undefined4 *)(param_1 + 0x80) = 0;
    uVar1 = FUN_0c279b00(auStack_48);
    return uVar1;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  FUN_0c537ad8(param_1,*(undefined4 *)(param_1 + 0x5c));
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
  return 0;
}


