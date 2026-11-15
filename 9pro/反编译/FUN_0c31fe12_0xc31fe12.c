//  @ 0xc31fe12  (thumb)

void FUN_0c31fe12(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar5 = 1;
  }
  else {
    iVar5 = 2;
  }
  puVar2 = (undefined4 *)openPage(param_1,iVar5);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c30e73e(0x14);
    *(undefined2 *)(puVar2 + 3) = 0xffff;
    *(ushort *)((int)puVar2 + 0xe) = *(ushort *)((int)puVar2 + 0xe) | (ushort)(iVar5 << 8);
    func_0x0c4349f0(puVar2 + 1,param_1,8);
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c30e788(*piRam200d4eac + 0x10,puVar2);
    func_0x0c338b00(uRam200d4ea0);
  }
  bVar1 = *(byte *)(puVar2 + 4);
  bVar4 = bVar1;
  if (bVar1 < 0xfe) {
    bVar4 = bVar1 + 1;
  }
  if (bVar1 < 0xfe) {
    *(byte *)(puVar2 + 4) = bVar4;
  }
  uVar3 = func_0x0c316170(puVar2 + 1,param_2);
  *puVar2 = uVar3;
  return;
}


