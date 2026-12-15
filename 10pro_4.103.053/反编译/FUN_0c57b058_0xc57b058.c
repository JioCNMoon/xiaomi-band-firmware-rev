// FUN_0c57b058 @ 0xc57b058  (thumb)

void FUN_0c57b058(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_r5;
  code *pcVar6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  pcVar6 = *(code **)(*unaff_r5 + 0x60);
  FUN_0c570804();
  iVar3 = (*pcVar6)();
  if (iVar3 < 0) {
    (**(code **)(*unaff_r5 + 0x40))();
    if (iVar3 == -1) {
      FUN_0ca4ef40(6,0,0x2cc34060,0x2cc34040);
    }
    return;
  }
  puVar4 = *(undefined4 **)(unaff_r8 + 0x28);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[3];
  unaff_r7[3] = unaff_r7[2];
  unaff_r7[2] = unaff_r7[1];
  unaff_r7[1] = *unaff_r7;
  uVar5 = *puVar4;
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = uVar5;
  FUN_0ca4ef40(6,0,0x2ccdb1c4,0x2ccdb224);
  uVar5 = puVar4[1];
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = uVar5;
  FUN_0ca4ef40(6,0,0x2ccdb1d8,0x2ccdb224);
  cVar2 = *(char *)(puVar4 + 2);
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = (int)cVar2;
  FUN_0ca4ef40(6,0,0x2ccdb1ec,0x2ccdb224);
  uVar1 = *(ushort *)(puVar4 + 3);
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = (uint)uVar1;
  FUN_0ca4ef40(6,0,0x2ccdb234,0x2ccdb224);
  uVar1 = *(ushort *)((int)puVar4 + 0xe);
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = (uint)uVar1;
  FUN_0ca4ef40(6,0,0x2ccdb24c,0x2ccdb224);
  uVar1 = *(ushort *)(puVar4 + 4);
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = (uint)uVar1;
  FUN_0ca4ef40(6,0,0x2ccdb268,0x2ccdb224);
  uVar1 = *(ushort *)((int)puVar4 + 0x12);
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = (uint)uVar1;
  FUN_0ca4ef40(6,0,0x2ccdb280,0x2ccdb224);
  uVar1 = *(ushort *)((int)puVar4 + 10);
  unaff_r7[-2] = 0x2ce07f70;
  unaff_r7[-1] = (uint)uVar1;
  FUN_0ca4ef40(6,0,0x2ccdb298,0x2ccdb224);
  return;
}


