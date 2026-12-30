// FUN_0c1525ae @ 0xc1525ae  (thumb)

int FUN_0c1525ae(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbStack_14;
  
  pbVar1 = param_1;
  do {
    while (pbVar4 = pbVar1, uVar3 = (uint)*pbVar4, uVar3 < 0x80) {
      if ((4 < uVar3 - 9) && (uVar3 != 0x20)) goto LAB_0c1525e2;
      pbVar1 = pbVar4 + 1;
    }
    switch_watchface_position(pbVar4,6,&pbStack_14);
    iVar2 = FUN_0c17d8e8();
    pbVar1 = pbStack_14;
  } while (iVar2 != 0);
LAB_0c1525e2:
  return (int)pbVar4 - (int)param_1;
}


