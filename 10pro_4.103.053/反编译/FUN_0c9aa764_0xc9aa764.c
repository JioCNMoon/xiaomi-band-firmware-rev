// FUN_0c9aa764 @ 0xc9aa764  (thumb)

void FUN_0c9aa764(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uStack_20;
  byte bStack_1c;
  
  puVar3 = (undefined4 *)FUN_0c9ab3c4(0xfe);
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = *param_1;
    bVar2 = param_1[1];
    *(byte *)(puVar3 + 8) = bVar2;
    bStack_1c = param_1[2];
    uStack_20 = (uint)bVar1 | (param_2 & 0xff) << 8 | (uint)*(byte *)(puVar3 + 7) << 0x10 |
                (uint)bVar2 << 0x18;
    *(byte *)((int)puVar3 + 0x22) = bStack_1c;
    *(byte *)((int)puVar3 + 0x21) = bStack_1c;
    bVar2 = param_1[3];
    pcVar4 = (code *)*puVar3;
    if (bVar1 == 0) {
      FUN_0c9ab394(puVar3,bVar2);
      if (*(char *)(puVar3 + 7) == '\x01') {
        bRam200ec2cc = bVar2;
      }
    }
    else {
      FUN_0c9ab43c();
    }
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(bVar2,0x6000,&uStack_20);
    }
  }
  return;
}


