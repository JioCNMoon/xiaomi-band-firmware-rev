// FUN_0cb2723c @ 0xcb2723c  (thumb)

void FUN_0cb2723c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  char cStack_20;
  char cStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  
  uVar3 = *(uint *)(param_1 + 0x14);
  uVar6 = uVar3 & 1;
  iVar1 = param_1;
  if (uVar6 == 0) goto LAB_0cb27252;
  do {
    iVar1 = FUN_0cb26bec(param_1);
LAB_0cb27252:
  } while (param_3 != 0xd);
  *(uint *)(iVar1 + 0x14) = uVar3 | 1;
  FUN_0cb27162(iVar1,auStack_28);
  FUN_0cb271c4(param_1,uVar6);
  iVar1 = FUN_0cb270fa(param_1,auStack_28);
  uVar2 = FUN_0cb270fa(param_1,auStack_24);
  if (cStack_1f == '\x04') {
    cVar4 = '\x02';
  }
  else if (cStack_1f == '\x06') {
    cVar4 = '\x04';
  }
  else if (cStack_1f == '\x02') {
    cVar4 = '\x03';
  }
  else {
    cVar4 = '\x01';
  }
  *(char *)(param_1 + 0xa1) = cVar4;
  bVar5 = cStack_20 * cVar4;
  *(byte *)(param_1 + 0xa0) = bVar5;
  if (bVar5 < 8) {
    uVar3 = iVar1 * (uint)bVar5 + 7 >> 3;
  }
  else {
    uVar3 = iVar1 * (uint)(bVar5 >> 3);
  }
  *(char *)(param_1 + 0x9e) = cStack_20;
  *(undefined1 *)(param_1 + 0x9a) = uStack_1c;
  *(char *)(param_1 + 0x9d) = cStack_1f;
  *(int *)(param_1 + 0x5c) = iVar1;
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  *(undefined1 *)(param_1 + 0xcc) = uStack_1e;
  *(uint *)(param_1 + 0x6c) = uVar3;
  FUN_0cb27a30(param_1,param_2,iVar1,uVar2,cStack_20,cStack_1f,uStack_1c,uStack_1e,uStack_1d);
  return;
}


