// FUN_0c6e2590 @ 0xc6e2590  (FUN_0c3a2658)

undefined4 FUN_0c6e2590(int param_1,int param_2,int param_3,undefined4 param_4)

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
  
  puVar4 = puRam201411b4;
  uVar5 = func_0x0c6e1ecc(param_1 >> 4,param_2 >> 4,param_3 >> 4,param_4,param_4);
  *(undefined1 *)((int)puVar4 + 0x15d9) = uVar5;
  puVar4 = puRam201411b4;
  uVar9 = (int)(param_3 + puRam201411b4[2] * 7) >> 3;
  puRam201411b4[2] = uVar9;
  if ((*puVar4 < 0x1a) || (0x9c3 < (int)uVar9)) {
    *(undefined1 *)(puVar4 + 0x576) = 1;
  }
  else {
    *(undefined1 *)(puVar4 + 0x576) = 0;
  }
  bVar1 = *(byte *)((int)puVar4 + 0x15d9);
  if ((1 < bVar1) && (cVar2 = *(char *)((int)puVar4 + 0x15e9), cVar2 != -1)) {
    *(char *)((int)puVar4 + 0x15e9) = cVar2 + '\x02';
    if (2 < bVar1) {
      *(char *)((int)puVar4 + 0x15e9) = cVar2 + '\x05';
    }
  }
  if (((char)puVar4[0x576] == '\0') && (*(char *)((int)puVar4 + 0x15ea) != -1)) {
    *(char *)((int)puVar4 + 0x15ea) = *(char *)((int)puVar4 + 0x15ea) + '\x01';
  }
  bVar3 = *(byte *)((int)puVar4 + 0x15da);
  if ((bVar3 < 0x10) && (cVar2 = *(char *)((int)puVar4 + 0x15eb), cVar2 != -1)) {
    *(char *)((int)puVar4 + 0x15eb) = cVar2 + '\x01';
    if (bVar3 < 0xc) {
      *(char *)((int)puVar4 + 0x15eb) = cVar2 + '\x02';
    }
  }
  uVar6 = (ushort)*(byte *)((int)puVar4 + 0x15e9);
  uVar8 = (ushort)*(byte *)((int)puVar4 + 0x15ea);
  uVar7 = uVar8 + uVar6 + (ushort)*(byte *)((int)puVar4 + 0x15eb);
  *(ushort *)((int)puVar4 + 0x15ee) = uVar7;
  if (uVar7 < 200) {
    if (uVar6 < 0x7e) {
      if (0x96 < uVar8) {
        *(undefined1 *)(puVar4 + 0x57b) = 3;
      }
    }
    else {
      *(undefined1 *)(puVar4 + 0x57b) = 2;
    }
  }
  else if (uVar6 < 0x65) {
    if (uVar8 < 0x65) {
      if (*(byte *)((int)puVar4 + 0x15eb) < 0x65) {
        *(undefined1 *)(puVar4 + 0x57b) = 1;
      }
      else if (bVar3 < 0xc) {
        *(undefined1 *)(puVar4 + 0x57b) = 5;
      }
      else {
        *(undefined1 *)(puVar4 + 0x57b) = 4;
      }
    }
    else {
      *(undefined1 *)(puVar4 + 0x57b) = 3;
    }
  }
  else if (bVar1 < 3) {
    *(undefined1 *)(puVar4 + 0x57b) = 1;
  }
  else {
    *(undefined1 *)(puVar4 + 0x57b) = 2;
  }
  return 1;
}


