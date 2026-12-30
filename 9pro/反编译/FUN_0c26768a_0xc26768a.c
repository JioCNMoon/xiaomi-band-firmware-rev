// FUN_0c26768a @ 0xc26768a  (thumb)

void FUN_0c26768a(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r7;
  undefined4 uStack00000004;
  uint uStack00000008;
  
  puVar5 = *(undefined4 **)(unaff_r4 + 0x38);
  uStack00000008 = (uint)*(byte *)(puVar5 + 1);
  uStack00000004 = puVar5[5];
  FUN_0c266104();
  uVar2 = puVar5[3];
  uVar3 = puVar5[4];
  uVar4 = puVar5[5];
  bVar1 = *(byte *)(puVar5 + 1);
  *unaff_r7 = puVar5[2];
  unaff_r7[1] = uVar2;
  unaff_r7[2] = uVar3;
  unaff_r7[3] = uVar4;
  uVar2 = *puVar5;
  uStack00000004 = unaff_r7[3];
  uStack00000008 = (uint)bVar1;
  FUN_0c259d88(1,uVar2,*unaff_r7,unaff_r7[1]);
  FUN_0c260dd4((uint)bVar1,uVar2,0,0);
  return;
}


