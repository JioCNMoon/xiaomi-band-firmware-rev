// FUN_0c77836c @ 0xc77836c  (thumb)

void FUN_0c77836c(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  
  if (5 < param_1) {
    return;
  }
  iVar3 = FUN_0c5f480c();
  if (iVar3 == 0) {
    uStack_28 = 0x2cddd27c;
    FUN_0ca4ef40(3,0,0x2cc8ef9c,0x2cca1904);
    iVar3 = 0xbd;
  }
  bVar1 = *(byte *)(param_1 * 2 + 0x2cddd37d);
  uVar8 = (iVar3 * (uint)*(byte *)(param_1 * 2 + 0x2cddd37c)) / 100;
  if (param_1 < 2) {
    uVar4 = uVar8 & 0xffff;
  }
  else {
    uVar6 = iVar3 * (uint)*(byte *)(param_1 * 2 + 0x2cddd37b);
    uVar4 = uVar8 & 0xffff;
    uVar7 = (uint)((int)((ulonglong)uVar6 * 0x51eb851f >> 0x20) << 0xb) >> 0x10;
    if ((uVar7 < uVar4) && (uVar4 = uVar8 & 0xffff, 1 < (int)(uVar4 - (uVar6 / 100 & 0xffff)))) {
      uVar4 = uVar7 + 1 & 0xffff;
    }
  }
  FUN_0ca46938(param_2,param_3,0x2cc8efc4,uVar4);
  uVar5 = FUN_0ca41990(uRam2cdc3e54,uRam2cdc3e58,(iVar3 * (uint)bVar1) / 100 & 0xffff);
  uVar2 = func_0x0c5975d8(param_2);
  if (param_3 == uVar2) {
    FUN_0ca49f88(auStack_38,0,0);
  }
  else {
    FUN_0ca49bf8(auStack_38,(uint)uVar2 + param_2);
  }
  FUN_0ca4bfd4(auStack_38,uVar5);
  return;
}


