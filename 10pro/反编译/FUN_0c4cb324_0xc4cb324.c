// FUN_0c4cb324 @ 0xc4cb324  (thumb)

byte * FUN_0c4cb324(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  undefined4 extraout_r1;
  uint uVar2;
  code *unaff_r9;
  code *pcVar3;
  undefined8 uVar4;
  
  pcVar3 = FUN_0c4cb324;
  (*unaff_r9)();
  uVar4 = (*pcVar3)(*(undefined1 *)(param_3 + 0x1d),extraout_r1,&stack0x00000090);
  pbVar1 = (byte *)uVar4;
  if ((int)((ulonglong)uVar4 >> 0x20) != 0) {
    pbVar1 = pbRam201144a4;
    if (pbRam201144a4 != (byte *)0x0) {
      pbVar1 = (byte *)(uint)*pbRam201144a4;
    }
    return pbVar1;
  }
  if (*pbVar1 == 0) {
    pbVar1 = (byte *)0x0;
  }
  else {
    uVar2 = 0;
    while (pbVar1[uVar2 * 4 + 3] != 0) {
      uVar2 = uVar2 + 1;
      if (uVar2 == *pbVar1) {
        return (byte *)0x0;
      }
    }
    pbVar1 = pbVar1 + uVar2 * 4 + 2;
  }
  return pbVar1;
}


