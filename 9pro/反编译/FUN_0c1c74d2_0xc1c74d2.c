// FUN_0c1c74d2 @ 0xc1c74d2  (thumb)

undefined4 FUN_0c1c74d2(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = param_2 * 0xc + param_1;
  bVar1 = **(byte **)(iVar4 + 4);
  if (bVar1 != 0) {
    iVar3 = param_1 + param_3 * 0xc;
    if (bVar1 < 0x20) {
      *(undefined1 *)(iVar3 + 0xb) = 0xff;
    }
    else {
      *(byte *)(iVar3 + 0xb) = bVar1 - 0x20;
      if (-1 < (char)(bVar1 - 0x20)) {
        *(int *)(param_1 + param_3 * 0xc) = param_2;
        *(int *)(iVar3 + 4) = *(int *)(iVar4 + 4) + 1;
        *(undefined1 *)(iVar3 + 10) = 0x62;
        sVar2 = *(short *)(iVar4 + 8);
        *(short *)(iVar3 + 8) = sVar2 + 0xb;
        bVar5 = *(char *)(iVar4 + 10) != 'b';
        if (bVar5) {
          sVar2 = sVar2 + 0x16;
        }
        if (!bVar5) {
          return 1;
        }
        *(short *)(iVar3 + 8) = sVar2;
        return 1;
      }
    }
  }
  return 0;
}


