// FUN_0c2ddbf0 @ 0xc2ddbf0  (thumb)

undefined4 FUN_0c2ddbf0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  uint uVar5;
  uint unaff_r6;
  
  uVar5 = unaff_r6 >> 1;
  uVar2 = FUN_0c1bf09c(0xd);
  close_sync_timer(uVar2,&UNK_0c360a71,0,0,in_r3,uVar5);
  uVar1 = uRam200b3750;
  iVar3 = FUN_0c1d78fc(uRam200b3750);
  iVar4 = FUN_0c1d7920(uVar1);
  if (iVar4 < 0) {
    iVar4 = iVar4 + 3;
  }
  FUN_0c1baf58(uVar2,(int)(short)(iVar3 / 3),(iVar4 << 0xe) >> 0x10);
  FUN_0c1c2faa(uVar2,0);
  FUN_0c1c309a(uVar2,0);
  return uVar2;
}


