// FUN_0c1baae4 @ 0xc1baae4  (thumb)

void FUN_0c1baae4(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar4 = FUN_0c1ba7e8();
  *(char *)(param_3 + 0x24) = (char)uVar4;
  if (2 < uVar4) {
    if (param_2 != 0) {
      uVar4 = FUN_0c1ba6c8(param_1,param_2);
      if (uVar4 < 3) {
        *(undefined1 *)(param_3 + 0x24) = 0;
        return;
      }
      if (uVar4 < 0xfd) {
        *(char *)(param_3 + 0x24) =
             (char)((uint)((int)(short)(ushort)*(byte *)(param_3 + 0x24) * (int)(short)uVar4) >> 8);
      }
    }
    uVar5 = FUN_0c1ba7ce(param_1,param_2);
    *(undefined4 *)(param_3 + 0x10) = uVar5;
    uVar3 = FUN_0c1ba802(param_1,param_2);
    *(undefined2 *)(param_3 + 0x1e) = uVar3;
    uVar3 = FUN_0c1ba810(param_1,param_2);
    *(undefined2 *)(param_3 + 0x1c) = uVar3;
    bVar1 = FUN_0c1c427c(param_1,param_2,0x5a);
    *(byte *)(param_3 + 0x28) = *(byte *)(param_3 + 0x28) & 0xf8 | bVar1 & 7;
    if (param_2 != 0) {
      uVar4 = FUN_0c1ba82c(param_1,param_2);
      *(byte *)(param_3 + 0x28) = *(byte *)(param_3 + 0x28) & 199 | (byte)((uVar4 & 7) << 3);
    }
    uVar5 = FUN_0c1ba7f6(param_1,param_2);
    *(undefined4 *)(param_3 + 4) = uVar5;
    uVar2 = watch_spo2(param_1,param_2);
    *(undefined1 *)(param_3 + 0x26) = uVar2;
  }
  return;
}


