// FUN_0c528b64 @ 0xc528b64  (thumb)

void FUN_0c528b64(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_cr2;
  int iStack_444;
  undefined1 auStack_440 [1024];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar1 = FUN_0c4c0ebc(*(undefined4 *)(iVar4 + 0x10));
    if (iVar1 == 0) {
      iVar4 = FUN_0c27bf2c(*(undefined4 *)(iVar4 + 0x20));
      iVar1 = 0;
      if (iVar4 == 0) {
        return;
      }
      goto LAB_0c528bec;
    }
    iVar4 = FUN_0c27bed4(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0xc));
    if (iVar4 == 0) {
      return;
    }
    iVar4 = 0x232;
    uStack_24 = 0x2cd054b0;
    uStack_20 = 0x2cc29330;
    uStack_2c = 0x2cc293a0;
    uStack_28 = 0x2cc29370;
    puStack_30 = (undefined1 *)0x232;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29320);
    FUN_0ca3dfe4(0x2cc293d8,0x232,0);
  }
  iVar1 = 0x240;
  uStack_24 = 0x2cd054b0;
  uStack_20 = 0x2cc29574;
  uStack_2c = 0x2cc29700;
  uStack_28 = 0x2cc296d4;
  puStack_30 = (undefined1 *)0x240;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc296c4);
  FUN_0ca3dfe4(0x2cc293d8,0x240,iVar4);
LAB_0c528bec:
  uStack_24 = 0x2cd054b0;
  uStack_20 = 0x2cc2940c;
  uStack_2c = 0x2cc29434;
  uStack_28 = 0x2cc29370;
  puStack_30 = (undefined1 *)0x234;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  uVar5 = 0xc528c19;
  iVar4 = iVar1;
  uVar2 = FUN_0ca3dfe4(0x2cc293d8,0x234);
  *(char *)(iVar4 + 0x2cc29370) = (char)uVar2;
  coprocessor_storelong(0xc,in_cr2,0x234);
  uStack_40 = 0xffffff30;
  iStack_444 = 0x400;
  iStack_3c = iVar1;
  puStack_38 = auStack_18;
  uStack_34 = uVar5;
  puStack_30 = auStack_18;
  iVar4 = FUN_0c279268(0x2cdbae18,auStack_440,&iStack_444);
  if ((iVar4 == 0) && (iStack_444 != 0)) {
    FUN_0c52f6b0(uVar2,auStack_440,1);
  }
  iStack_444 = 0x400;
  iVar4 = FUN_0c27bab8(auStack_440,&iStack_444);
  if ((iVar4 == 0) && (iStack_444 != 0)) {
    puVar3 = (undefined1 *)FUN_0ca4eed4(auStack_440,0x2f);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    FUN_0ca4ee80(auStack_440,0x2cc29738);
    FUN_0c52f6b0(uVar2,auStack_440,1);
    return;
  }
  return;
}


