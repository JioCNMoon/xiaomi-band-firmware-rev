// FUN_0c1413f0 @ 0xc1413f0  (thumb)

void FUN_0c1413f0(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  sVar2 = *(short *)(param_1 + 0x3a);
  if (sVar2 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  uStack_1c = *(undefined4 *)(param_2 + 0x2c);
  bVar1 = *(byte *)(iVar4 + 5);
  *(short *)(param_1 + 0x38) = sVar2 + 0x1c;
  iVar6 = bVar1 + 0xc + iVar4;
  FUN_0c13a15c(*(byte *)(iVar4 + 5) + 0xc + iVar4,sVar2 + 0x1c,0x11,param_1 + 0x20,&uStack_1c,
               *(undefined1 *)(param_2 + 0x26),*(undefined1 *)(param_2 + 0x25),0);
  *(undefined2 *)(iVar6 + 0x14) = *(undefined2 *)(param_2 + 0x30);
  *(undefined2 *)(iVar6 + 0x16) = *(undefined2 *)(param_2 + 0x32);
  uVar3 = *(ushort *)(param_1 + 0x3a);
  *(undefined2 *)(iVar6 + 0x1a) = 0;
  uVar5 = uVar3 + 8;
  *(ushort *)(iVar6 + 0x18) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
  FUN_0c136590(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x38),0);
  return;
}


