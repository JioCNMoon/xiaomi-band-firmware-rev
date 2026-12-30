// FUN_0c4bc4ac @ 0xc4bc4ac  (thumb)

undefined4 FUN_0c4bc4ac(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  
  puVar4 = puRam200f0ad8;
  uVar5 = FUN_0c4bbe08(param_1 >> 4,param_2 >> 4,param_3 >> 4,param_4,param_4);
  *(undefined1 *)((int)puVar4 + 0x15c9) = uVar5;
  puVar4 = puRam200f0ad8;
  uVar9 = (int)(param_3 + puRam200f0ad8[2] * 7) >> 3;
  puRam200f0ad8[2] = uVar9;
  if ((*puVar4 < 0x1a) || (0x9c3 < (int)uVar9)) {
    *(undefined1 *)(puVar4 + 0x572) = 1;
  }
  else {
    *(undefined1 *)(puVar4 + 0x572) = 0;
  }
  bVar1 = *(byte *)((int)puVar4 + 0x15c9);
  if ((1 < bVar1) && (cVar2 = *(char *)((int)puVar4 + 0x15d9), cVar2 != -1)) {
    *(char *)((int)puVar4 + 0x15d9) = cVar2 + '\x02';
    if (2 < bVar1) {
      *(char *)((int)puVar4 + 0x15d9) = cVar2 + '\x05';
    }
  }
  if (((char)puVar4[0x572] == '\0') && (*(char *)((int)puVar4 + 0x15da) != -1)) {
    *(char *)((int)puVar4 + 0x15da) = *(char *)((int)puVar4 + 0x15da) + '\x01';
  }
  bVar3 = *(byte *)((int)puVar4 + 0x15ca);
  if ((bVar3 < 0x10) && (cVar2 = *(char *)((int)puVar4 + 0x15db), cVar2 != -1)) {
    *(char *)((int)puVar4 + 0x15db) = cVar2 + '\x01';
    if (bVar3 < 0xc) {
      *(char *)((int)puVar4 + 0x15db) = cVar2 + '\x02';
    }
  }
  uVar6 = (ushort)*(byte *)((int)puVar4 + 0x15d9);
  uVar8 = (ushort)*(byte *)((int)puVar4 + 0x15da);
  uVar7 = uVar8 + uVar6 + (ushort)*(byte *)((int)puVar4 + 0x15db);
  *(ushort *)((int)puVar4 + 0x15de) = uVar7;
  if (uVar7 < 200) {
    if (uVar6 < 0x7e) {
      if (0x96 < uVar8) {
        *(undefined1 *)(puVar4 + 0x577) = 3;
      }
    }
    else {
      *(undefined1 *)(puVar4 + 0x577) = 2;
    }
  }
  else if (uVar6 < 0x65) {
    if (uVar8 < 0x65) {
      if (*(byte *)((int)puVar4 + 0x15db) < 0x65) {
        *(undefined1 *)(puVar4 + 0x577) = 1;
      }
      else if (bVar3 < 0xc) {
        *(undefined1 *)(puVar4 + 0x577) = 5;
      }
      else {
        *(undefined1 *)(puVar4 + 0x577) = 4;
      }
    }
    else {
      *(undefined1 *)(puVar4 + 0x577) = 3;
    }
  }
  else if (bVar1 < 3) {
    *(undefined1 *)(puVar4 + 0x577) = 1;
  }
  else {
    *(undefined1 *)(puVar4 + 0x577) = 2;
  }
  return 1;
}


