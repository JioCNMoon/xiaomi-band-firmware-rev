// FUN_0c02607c @ 0xc02607c  (thumb)

void FUN_0c02607c(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = (undefined4 *)(param_1 & 0xfffffffc);
  iVar1 = FUN_0c025bc0(puVar4);
  if (iVar1 != 0) {
    uVar5 = 0;
    FUN_0c025ee0();
    FUN_0c025e10(0x200b0630,0x14);
    iVar1 = 0;
    while (((iVar1 != param_2 && (uVar5 < param_3)) && (iVar2 = FUN_0c025bc0(puVar4), iVar2 != 0)))
    {
      iVar2 = wKvJwI(*puVar4);
      if (iVar2 != 0) {
        uVar3 = FUN_0c025c78(0x200b25e8,100,0x2009e713,iVar2);
        FUN_0c025e10(0x200b25e8,uVar3);
        uVar5 = uVar5 + 1;
      }
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


