// FUN_0c3501fc @ 0xc3501fc  (thumb)

void FUN_0c3501fc(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar5 = *(int *)(param_1 + 4);
    bVar1 = *(byte *)(iVar5 + 8);
    uVar2 = (uint)bVar1;
    if (uVar2 != 0) {
      uVar3 = 0;
      uVar4 = 0;
      do {
        if ((int)((*(uint *)(iVar5 + 4) >> (uVar4 & 0xff)) << 0x1f) < 0) {
          uVar3 = uVar3 | 1 << (uint)(*(byte *)(*(int *)(param_1 + 0x10) + uVar4) >> 5) & 0xffU;
        }
        bVar1 = (byte)uVar3;
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar2);
    }
    *(byte *)(iVar5 + 9) = bVar1;
    return;
  }
  return;
}


