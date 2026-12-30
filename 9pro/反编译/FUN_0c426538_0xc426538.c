// FUN_0c426538 @ 0xc426538  (thumb)

void FUN_0c426538(int param_1,undefined1 param_2)

{
  short sVar1;
  short *psVar2;
  undefined *puStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  sVar1 = *(short *)(param_1 + 0x22);
  if (sVar1 == 0) {
    if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e) < 0) {
      FUN_0c335650(param_1,0);
    }
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
  }
  else {
    psVar2 = (short *)FUN_0c30e954(5);
    *(undefined1 *)(psVar2 + 2) = 0;
    psVar2[1] = 1;
    *psVar2 = sVar1;
    puStack_20 = &UNK_0c3b624d;
    uStack_1c = *(undefined2 *)(param_1 + 0x10);
    uStack_19 = 1;
    uStack_1a = param_2;
    FUN_0c426510(param_1 + 0x68,&puStack_20);
    FUN_0c32a5a0(&puStack_20,psVar2);
  }
  return;
}


