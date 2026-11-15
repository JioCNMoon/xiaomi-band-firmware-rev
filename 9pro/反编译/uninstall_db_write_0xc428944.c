// uninstall_db_write @ 0xc428944  (thumb)

void uninstall_db_write(int param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar2 = 0;
  uVar1 = 0;
  uVar4 = 0;
  uVar3 = 0;
  do {
    uVar5 = (uint)*(byte *)(*(byte *)(param_1 + uVar1) + 0x2c6f65ab);
    uVar3 = uVar3 ^ uVar5;
    bVar6 = (int)(uVar5 << 0x1f) < 0;
    if (bVar6) {
      uVar2 = uVar2 ^ uVar1;
      uVar4 = uVar4 ^ uVar1;
    }
    uVar1 = uVar1 + 1;
    if (bVar6) {
      uVar2 = ~uVar2;
    }
  } while (uVar1 != 0x10);
  *(uint *)(param_2 + 4) = uVar4;
  *(uint *)(param_2 + 8) = uVar2;
  *param_2 = (char)(uVar3 >> 2);
  return;
}


