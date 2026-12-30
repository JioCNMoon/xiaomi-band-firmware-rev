// FUN_0c5a4a2c @ 0xc5a4a2c  (thumb)

void FUN_0c5a4a2c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = puRam2011f980;
  puVar3 = (undefined4 *)puRam2011f980[1];
  if (puVar3 == (undefined4 *)0x0) {
    *puRam2011f980 = 5;
    uVar2 = func_0x0c4c7a40(0xdc);
    puVar3 = puRam2011f980;
    puVar1[1] = uVar2;
    if (puVar3[1] == 0) {
      FUN_0c130d20(3,0x2cb9997c,0x2cbe60e0,0x2cd3df64);
      if (puRam2011f980 != (undefined4 *)0x0) {
        aod_alarm_cb();
      }
      puRam2011f980 = (undefined4 *)0x0;
      return;
    }
    func_0x0c4c9520(puVar3[1],0,0xdc);
    puVar3 = (undefined4 *)puRam2011f980[1];
  }
  uVar2 = FUN_0c125c38(0x2cbe60f4);
  puVar1 = puRam2011f980;
  *puVar3 = uVar2;
  *(undefined4 *)(puVar1[1] + 0xc) = 0;
  *(undefined4 *)(puVar1[1] + 0x24) = 0x2cbe60fc;
  *(undefined **)(puVar1[1] + 0x18) = &UNK_0c661455;
  *(undefined4 *)(puVar1[1] + 0x20) = 0;
  *(undefined1 *)(puVar1[1] + 0x15) = 0;
  iVar4 = puVar1[1];
  uVar2 = FUN_0c125c38(0x2cbe6120);
  *(undefined4 *)(iVar4 + 0x2c) = uVar2;
  puVar1 = puRam2011f980;
  *(undefined4 *)(puRam2011f980[1] + 0x38) = 0;
  *(undefined4 *)(puVar1[1] + 0x50) = 0x2cbe612c;
  *(undefined **)(puVar1[1] + 0x44) = &UNK_0c661455;
  *(undefined4 *)(puVar1[1] + 0x4c) = 1;
  *(undefined1 *)(puVar1[1] + 0x41) = 0;
  iVar4 = puVar1[1];
  uVar2 = FUN_0c125c38(0x2cbe5f54);
  puVar1 = puRam2011f980;
  *(undefined4 *)(iVar4 + 0x58) = uVar2;
  *(undefined4 *)(puVar1[1] + 100) = 0;
  *(undefined4 *)(puVar1[1] + 0x7c) = 0x2cbe6154;
  *(undefined **)(puVar1[1] + 0x70) = &UNK_0c661455;
  *(undefined4 *)(puVar1[1] + 0x78) = 2;
  *(undefined1 *)(puVar1[1] + 0x6d) = 0;
  *puVar1 = 3;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  return;
}


