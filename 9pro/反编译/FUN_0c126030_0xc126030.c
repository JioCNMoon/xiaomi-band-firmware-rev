// FUN_0c126030 @ 0xc126030  (thumb)

uint FUN_0c126030(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) & 0xfffffffd;
  bVar1 = *(byte *)(iVar2 + 0x20a);
  uVar3 = bVar1 & 2;
  if ((bVar1 & 2) != 0) {
    uVar3 = detail_label1();
  }
  return uVar3;
}


