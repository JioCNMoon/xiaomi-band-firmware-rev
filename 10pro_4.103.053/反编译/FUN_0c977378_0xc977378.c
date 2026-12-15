// FUN_0c977378 @ 0xc977378  (thumb)

undefined4 FUN_0c977378(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bStack_2c;
  byte bStack_2b;
  undefined1 uStack_2a;
  undefined1 auStack_29 [5];
  
  uVar2 = 0;
  iVar1 = param_1;
  do {
    iVar3 = uVar2 * 3 + param_1;
    uStack_2a = *(undefined1 *)(iVar1 + 5);
    auStack_29[0] = *(undefined1 *)(iVar1 + 6);
    bStack_2c = (byte)(((uint)*(byte *)(iVar3 + 4) << 0x1e) >> 0x1e);
    bStack_2b = (byte)(((uint)*(byte *)(iVar3 + 4) << 0x1c) >> 0x1e);
    FUN_0c973554(param_2,param_3,uVar2 & 0xff,&bStack_2c,&bStack_2b,&uStack_2a,auStack_29);
    uVar2 = uVar2 + 1;
    *(byte *)(iVar3 + 4) = (bStack_2b & 3) << 2 | bStack_2c & 3 | *(byte *)(iVar3 + 4) & 0xf0;
    *(undefined1 *)(iVar1 + 5) = uStack_2a;
    *(undefined1 *)(iVar1 + 6) = auStack_29[0];
    iVar1 = iVar1 + 3;
  } while (uVar2 != 8);
  return 0;
}


