// FUN_0cb6de12 @ 0xcb6de12  (thumb)

void FUN_0cb6de12(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  uVar4 = 0;
  pbVar3 = param_2 + 3;
  do {
    while (pbVar3[-2] != 1) {
      uVar4 = uVar4 + 1;
      pbVar3 = pbVar3 + 0x10;
      if (param_3 <= (uVar4 & 0xff)) {
        return;
      }
    }
    iVar1 = FUN_0cb6a16c(pbVar3,pbVar3[-1],0xc1);
    FUN_0cb69eb8(0xff,iVar1,0,pbVar3[0xd],0,0);
    uStack_28 = *(undefined4 *)(pbVar3 + 7);
    uStack_22 = 0x101;
    uStack_24 = *(undefined2 *)(pbVar3 + 0xb);
    iVar2 = FUN_0cb7333c(param_1 + 100,&uStack_28);
    if ((iVar2 != 0) && (iVar2 = FUN_0cb6f230(param_1,iVar1,0xc2), iVar2 == 0)) {
      iVar2 = FUN_0cb6f3a0(param_1,iVar1,0xc2,2);
      *(undefined1 *)(iVar2 + 0x29) = 6;
      FUN_0cb6c110(param_1);
    }
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x20;
    FUN_0cb6a2cc(iVar1);
    uVar4 = uVar4 + 1;
    param_3 = (uint)*param_2;
    pbVar3 = pbVar3 + 0x10;
  } while ((uVar4 & 0xff) < param_3);
  return;
}


