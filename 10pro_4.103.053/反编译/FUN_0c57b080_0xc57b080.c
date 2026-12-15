// FUN_0c57b080 @ 0xc57b080  (thumb)

void FUN_0c57b080(void)

{
  byte bVar1;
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
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[3];
  unaff_r7[3] = unaff_r7[2];
  unaff_r7[2] = unaff_r7[1];
  unaff_r7[1] = *unaff_r7;
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = *puVar4;
  FUN_0ca4ef40(6,0,0x2ccdb1d8,0x2ccdb2b0);
  cVar2 = *(char *)(puVar4 + 1);
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = (int)cVar2;
  FUN_0ca4ef40(6,0,0x2ccdb1ec,0x2ccdb2b0);
  uVar5 = puVar4[3];
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = uVar5;
  FUN_0ca4ef40(6,0,0x2ccdb2bc,0x2ccdb2b0);
  uVar5 = puVar4[2];
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = uVar5;
  FUN_0ca4ef40(6,0,0x2ccdb1c4,0x2ccdb2b0);
  bVar1 = *(byte *)(puVar4 + 4);
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = (uint)bVar1;
  FUN_0ca4ef40(6,0,0x2ccdb2d4,0x2ccdb2b0);
  bVar1 = *(byte *)((int)puVar4 + 0x12);
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = (uint)bVar1;
  FUN_0ca4ef40(6,0,0x2ccdb2e8,0x2ccdb2b0);
  bVar1 = *(byte *)((int)puVar4 + 0x11);
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = (uint)bVar1;
  FUN_0ca4ef40(6,0,0x2ccdb2fc,0x2ccdb2b0);
  bVar1 = *(byte *)((int)puVar4 + 0x13);
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = (uint)bVar1;
  FUN_0ca4ef40(6,0,0x2ccdb1fc,0x2ccdb2b0);
  uVar5 = puVar4[5];
  unaff_r7[-2] = 0x2ce07f54;
  unaff_r7[-1] = uVar5;
  FUN_0ca4ef40(6,0,0x2ccdb310,0x2ccdb2b0);
  return;
}


