// FUN_0c0f020c @ 0xc0f020c  (thumb)

void FUN_0c0f020c(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  FUN_0c06b0e8(6,0x2c6473d9,0x2c7439c5,0x2c649f8a,*(undefined1 *)(iVar5 + 0xb));
  bVar1 = *(byte *)(iVar5 + 0xb);
  bVar2 = *(byte *)(*(int *)(iVar5 + 0x2c) + 0x41);
  if (bVar1 < bVar2) {
    uVar4 = 5;
    bVar3 = bVar1 + 1;
  }
  else {
    uVar4 = 7;
    bVar3 = bVar1;
  }
  if (bVar1 < bVar2) {
    *(byte *)(iVar5 + 0xb) = bVar3;
  }
  FUN_0c0f0128(iVar5 + 0xc,uVar4);
  return;
}


