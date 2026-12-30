// FUN_0c74bf3e @ 0xc74bf3e  (thumb)

void FUN_0c74bf3e(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort in_r3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r10;
  ushort unaff_r11;
  
  *(ushort *)((int)unaff_r4 + 0xe) = unaff_r11 | in_r3;
  uVar2 = uRam2013bd98;
  uVar4 = unaff_r6[1];
  unaff_r4[1] = *unaff_r6;
  unaff_r4[2] = uVar4;
  FUN_0c780c98(uVar2);
  FUN_0c72ac34(*(int *)*unaff_r10 + 0x10);
  FUN_0c780ca8(uRam2013bd98);
  bVar1 = *(byte *)(unaff_r4 + 4);
  bVar3 = bVar1;
  if (bVar1 < 0xfe) {
    bVar3 = bVar1 + 1;
  }
  if (bVar1 < 0xfe) {
    *(byte *)(unaff_r4 + 4) = bVar3;
  }
  uVar2 = FUN_0c73f1cc(unaff_r4 + 1);
  *unaff_r4 = uVar2;
  return;
}


