// FUN_0c33181a @ 0xc33181a  (thumb)

byte * FUN_0c33181a(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(param_1 + 0xc);
  pbVar4 = *(byte **)(iVar5 + 0x14);
  if (pbVar4 == (byte *)0x0) {
    pbVar4 = (byte *)FUN_0c071170(0x3e);
    func_0x0c4349c0(pbVar4,0,0x3e);
    *(byte **)(iVar5 + 0x14) = pbVar4;
  }
  bVar2 = *(byte *)(*(int *)(param_1 + 4) + 0x14);
  bVar1 = *(byte *)(*(int *)(param_1 + 4) + 0x1b);
  if (bVar1 <= bVar2) {
    bVar2 = bVar1;
  }
  *pbVar4 = bVar2;
  uVar3 = *(int *)(param_1 + 0x20) << 0x1c;
  bVar6 = (int)uVar3 < 0;
  if (bVar6) {
    uVar3 = (uint)pbVar4[1];
  }
  bVar2 = (byte)uVar3;
  if (bVar6) {
    bVar2 = bVar2 | 2;
  }
  if (bVar6) {
    pbVar4[1] = bVar2;
  }
  return pbVar4;
}


