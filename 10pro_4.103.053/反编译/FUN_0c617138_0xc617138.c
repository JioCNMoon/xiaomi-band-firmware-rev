// FUN_0c617138 @ 0xc617138  (thumb)

void FUN_0c617138(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r7;
  
  software_interrupt(0x10);
  bVar1 = *(byte *)(param_2 + 2);
  uVar4 = (uint)bVar1;
  *(byte *)(uVar4 + 8) = bVar1;
  uRam00000037 = 0;
  uRam00000051 = 0;
  *(byte *)(unaff_r7 + 5) = bVar1;
  *(undefined4 *)(param_4 + 0x24) = 0;
  *(undefined4 *)(param_4 + 0x38) = 0;
  *(undefined4 *)(uVar4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(uint *)(unaff_r7 + 0x28) = uVar4;
  if (pcRam00000015 == (char *)0x0) {
    return;
  }
  cVar2 = *pcRam00000015;
  FUN_0ca4ef40(6,0,0x2cc4ab04,0x2cc4a27c,0x2cdc6a58,cVar2);
  if (cVar2 == '\x04') {
    iVar3 = FUN_0c54c764(0x2cbd1750,0);
    iVar5 = iVar3;
    if (iVar3 != 0) {
      iVar5 = 1;
    }
    FUN_0ca4ef40(6,0,0x2cc4ab28,0x2cc4a27c,0x2cdc6a58,iVar5);
    if (iVar3 != 0) {
      FUN_0cb1c184();
      iVar5 = FUN_0cb23acc();
      FUN_0ca4ef40(6,0,0x2cc4ab44,0x2cc4a27c,0x2cdc6a58,iVar5);
    }
    FUN_0c616208(0x2cc4ab70);
    FUN_0c616208(0x2cc4ab84);
    FUN_0ca4ef40(6,0,0x2cc4ab94,0x2cc4a27c,0x2cdc6a58,iVar5);
    return;
  }
  return;
}


