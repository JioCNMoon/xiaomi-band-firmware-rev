// FUN_0c29c518 @ 0xc29c518  (thumb)

void FUN_0c29c518(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_18;
  
  iVar4 = *piRam200b9684;
  if (iVar4 == 0) {
    iVar4 = piRam200b9684[1];
    *piRam200b9684 = iVar4;
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c6c205d,0x2c6cd062,0x2c6cf83d);
      return;
    }
  }
  uStack_18 = num_connects(0);
  iVar1 = FUN_0c0712b4(&uStack_18);
  uVar2 = *(uint *)(iVar1 + 8);
  if (((int)uVar2 < (int)(uint)*(byte *)(iVar4 + 0xd6)) ||
     (((uVar2 == *(byte *)(iVar4 + 0xd6) &&
       (*(int *)(iVar1 + 4) < (int)(uint)*(byte *)(iVar4 + 0xd7))) ||
      ((int)(uint)*(byte *)(iVar4 + 0xd8) < (int)uVar2)))) {
    uRam200a9fb0 = 8;
  }
  else if (uVar2 == *(byte *)(iVar4 + 0xd8)) {
    iVar3 = *(int *)(iVar1 + 4);
    iVar1 = iVar3;
    if (iVar3 <= (int)(uint)*(byte *)(iVar4 + 0xd9)) {
      iVar1 = 2;
    }
    uRam200a9fb0 = (undefined2)iVar1;
    if ((int)(uint)*(byte *)(iVar4 + 0xd9) < iVar3) {
      uRam200a9fb0 = 8;
    }
  }
  else {
    uRam200a9fb0 = 2;
  }
  return;
}


