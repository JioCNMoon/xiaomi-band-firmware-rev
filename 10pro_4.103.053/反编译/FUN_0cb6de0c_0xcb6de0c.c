// FUN_0cb6de0c @ 0xcb6de0c  (thumb)

void FUN_0cb6de0c(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar5;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  bVar3 = *param_2;
  if (bVar3 == 0) {
    return;
  }
  bVar5 = 0;
  pbVar4 = param_2 + 3;
  do {
    while (pbVar4[-2] != 1) {
      bVar5 = bVar5 + 1;
      pbVar4 = pbVar4 + 0x10;
      if (bVar3 <= bVar5) {
        return;
      }
    }
    iVar1 = FUN_0cb6a16c(pbVar4,pbVar4[-1],0xc1);
    FUN_0cb69eb8(0xff,iVar1,0,pbVar4[0xd],0,0);
    uStack_28 = *(undefined4 *)(pbVar4 + 7);
    uStack_22 = 0x101;
    uStack_24 = *(undefined2 *)(pbVar4 + 0xb);
    iVar2 = FUN_0cb7333c(param_1 + 100,&uStack_28);
    if ((iVar2 != 0) && (iVar2 = FUN_0cb6f230(param_1,iVar1,0xc2), iVar2 == 0)) {
      iVar2 = FUN_0cb6f3a0(param_1,iVar1,0xc2,2);
      *(undefined1 *)(iVar2 + 0x29) = 6;
      FUN_0cb6c110(param_1);
    }
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x20;
    FUN_0cb6a2cc(iVar1);
    bVar5 = bVar5 + 1;
    bVar3 = *param_2;
    pbVar4 = pbVar4 + 0x10;
  } while (bVar5 < bVar3);
  return;
}


