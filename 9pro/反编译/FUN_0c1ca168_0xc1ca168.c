// FUN_0c1ca168 @ 0xc1ca168  (thumb)

void FUN_0c1ca168(byte *param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  uVar3 = (uint)*param_1;
  if (((0x9c < uVar3 - 0x15) || (uVar3 <= param_2)) || (uVar3 <= param_3)) {
    param_3 = 0;
    uVar5 = FUN_0c064b8a(0x2c68194c,0x300);
  }
  uVar3 = param_3 * uVar3 + (int)((ulonglong)uVar5 >> 0x20);
  iVar4 = ((int)uVar3 >> 3) + 1;
  bVar2 = *(byte *)((int)uVar5 + iVar4);
  bVar1 = (byte)(1 << (uVar3 & 7));
  if (param_4 == 0) {
    bVar2 = bVar2 & ~bVar1;
  }
  else {
    bVar2 = bVar2 | bVar1;
  }
  *(byte *)((int)uVar5 + iVar4) = bVar2;
  return;
}


