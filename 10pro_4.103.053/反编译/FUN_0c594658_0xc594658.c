// FUN_0c594658 @ 0xc594658  (thumb)

void FUN_0c594658(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0x780000;
  bVar1 = *(byte *)(param_1 + 0x48);
  uStack_18 = *(undefined4 *)(param_1 + 0x10);
  if (*(byte *)(param_1 + 0xbf) < bVar1) {
    uStack_14 = CONCAT31(0x7800,bVar1 - *(byte *)(param_1 + 0xbf));
  }
  bVar2 = *(byte *)(param_1 + 0x83);
  bVar5 = bVar1;
  if (bVar2 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if (bVar2 < bVar1) {
    uStack_14._0_2_ = CONCAT11(bVar5,(undefined1)uStack_14);
  }
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0xcc),&uStack_18,8);
  if (iVar3 != 8) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35e88,0x2cc30ae0,*puVar4);
  }
  FUN_0ca2a76c(*(undefined4 *)(param_1 + 0xcc),param_1 + 0x48,0x78);
  return;
}


