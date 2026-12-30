// FUN_0c572c80 @ 0xc572c80  (thumb)

void FUN_0c572c80(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  uint uStack_198;
  uint uStack_194;
  undefined1 auStack_190 [28];
  undefined4 uStack_174;
  undefined2 uStack_16f;
  byte bStack_16d;
  undefined1 auStack_d4 [28];
  undefined4 uStack_b8;
  undefined2 uStack_b3;
  undefined1 uStack_b1;
  
  iVar2 = func_0x0c4c9180();
  if (((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x70), *(uint *)(iVar3 + 0xc) < 0x100)) &&
     (*(int *)(iVar3 + 4) == 0x20000)) {
    bVar1 = *(byte *)(iVar2 + 4);
    uVar4 = (uint)bVar1;
    if (uVar4 == 0) {
      *(byte *)(iVar3 + 0x20) = bVar1;
      uStack_1b0 = uVar4;
      uStack_1ac = uVar4;
      uStack_1a8 = uVar4;
      uStack_1a4 = uVar4;
      func_0x0c4c91c8(&uStack_1b0,10);
      func_0x0c4c8668(&uStack_1b0,10);
      func_0x0c4c85d0(iVar2 + 8,&uStack_1b0,9,0,0);
      func_0x0c4c8980(auStack_190,0,0xbc);
      func_0x0c4c8268(auStack_190);
      uStack_16f = 0xdcc7;
      uStack_174 = 0x7fff;
      bStack_16d = bVar1;
      func_0x0c4c8350(*(undefined4 *)(iVar3 + 0x10),auStack_190,&uStack_1b0);
      uStack_1a0 = uVar4;
      uStack_19c = uVar4;
      uStack_198 = uVar4;
      uStack_194 = uVar4;
      func_0x0c4c91c8(&uStack_1a0,4);
      func_0x0c4c8668(&uStack_1a0,4);
      func_0x0c4c85d0(iVar2 + 8,&uStack_1a0,9,0,0);
      func_0x0c4c8980(auStack_d4,0,0xbc);
      func_0x0c4c8268(auStack_d4);
      uStack_b3 = 0x1f1f;
      uStack_b8 = 0x7fff;
      uStack_b1 = 0x1f;
      func_0x0c4c8350(*(undefined4 *)(iVar3 + 0x10),auStack_d4,&uStack_1a0);
    }
  }
  return;
}


