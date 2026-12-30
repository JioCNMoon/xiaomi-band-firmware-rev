// FUN_0c74bf2e @ 0xc74bf2e  (thumb)

void FUN_0c74bf2e(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r10;
  ushort unaff_r11;
  
  puVar2 = (undefined4 *)FUN_0c72ac14(0x14);
  *(undefined2 *)(puVar2 + 3) = 0xffff;
  *(ushort *)((int)puVar2 + 0xe) = unaff_r11 | *(ushort *)((int)puVar2 + 0xe);
  uVar3 = uRam2013bd98;
  uVar5 = unaff_r6[1];
  puVar2[1] = *unaff_r6;
  puVar2[2] = uVar5;
  FUN_0c780c98(uVar3);
  FUN_0c72ac34(*(int *)*unaff_r10 + 0x10,puVar2);
  FUN_0c780ca8(uRam2013bd98);
  bVar1 = *(byte *)(puVar2 + 4);
  bVar4 = bVar1;
  if (bVar1 < 0xfe) {
    bVar4 = bVar1 + 1;
  }
  if (bVar1 < 0xfe) {
    *(byte *)(puVar2 + 4) = bVar4;
  }
  uVar3 = FUN_0c73f1cc(puVar2 + 1);
  *puVar2 = uVar3;
  return;
}


