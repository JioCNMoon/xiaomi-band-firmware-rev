// FUN_0c49a106 @ 0xc49a106  (thumb)

void FUN_0c49a106(void)

{
  undefined4 uVar1;
  char cVar2;
  int in_r3;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uStack_34;
  char acStack_30 [12];
  
  iVar4 = 0;
  acStack_30[0] = '\0';
  acStack_30[1] = '\0';
  acStack_30[2] = '\0';
  acStack_30[3] = '\0';
  acStack_30[4] = '\0';
  acStack_30[5] = '\0';
  acStack_30[6] = '\0';
  uStack_34 = in_r3;
  FUN_0c31b204(0x2cbab1bc,acStack_30,7);
  puVar6 = (undefined4 *)0x2cd1a8d4;
  pcVar5 = (char *)((int)&uStack_34 + 3);
  puVar3 = (undefined4 *)(in_r3 + 0xc);
  while( true ) {
    pcVar5 = pcVar5 + 1;
    FUN_0c130d20(6,0x2cbab1f8,0x2cbab0fc,0x2cd24b58,iVar4,*pcVar5);
    cVar2 = *pcVar5;
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    puVar3[3] = 2;
    bVar7 = iVar4 == 6;
    iVar4 = iVar4 + 1;
    *(char *)(puVar3 + 2) = cVar2;
    if (bVar7) break;
    puVar6 = puVar6 + 1;
    uVar1 = FUN_0c125c38(*puVar6);
    *puVar3 = uVar1;
    puVar3[4] = &UNK_0c55a1b5;
    puVar3 = puVar3 + 5;
  }
  uVar1 = FUN_0c125c38(uRam2cd1a8d4);
  *(undefined **)(uStack_34 + 0x94) = &UNK_0c55a1b5;
  *(undefined4 *)(uStack_34 + 0x84) = uVar1;
  return;
}


