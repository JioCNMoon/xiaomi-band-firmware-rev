// FUN_0c2f735c @ 0xc2f735c  (thumb)

void FUN_0c2f735c(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  sVar2 = *(short *)(param_1 + 0x3e);
  if (sVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x30);
    uStack_1c = *(undefined4 *)(param_2 + 0x24);
    bVar1 = *(byte *)(iVar3 + 5);
    *(short *)(param_1 + 0x3c) = sVar2 + 0x1c;
    iVar5 = bVar1 + 0xc + iVar3;
    FUN_0c45bd30(iVar3 + *(byte *)(iVar3 + 5) + 0xc,sVar2 + 0x1c,0x11,param_1 + 0x24,&uStack_1c,
                 *(undefined1 *)(param_2 + 0x1f),*(undefined1 *)(param_2 + 0x1e));
    sRam200d289c = sRam200d289c + 1;
    *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)(param_2 + 0x28);
    *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(param_2 + 0x2a);
    uVar4 = *(ushort *)(param_1 + 0x3e) + 8;
    *(ushort *)(iVar5 + 0x18) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    *(undefined2 *)(iVar5 + 0x1a) = 0;
    compareExchange(*(undefined4 *)(param_1 + 0x30),*(undefined2 *)(param_1 + 0x3c));
    sRam200d28c4 = sRam200d28c4 + 1;
  }
  return;
}


