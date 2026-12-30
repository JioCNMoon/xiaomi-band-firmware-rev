// FUN_0c28e88c @ 0xc28e88c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28e88c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r7;
  
  puVar1 = (undefined4 *)FUN_0c28e4b8();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c49);
    goto LAB_0c28e872;
  }
  if (puVar1[0xd] == 0) {
    puVar2 = (undefined4 *)0x0;
LAB_0c28e8d4:
    uVar3 = *(byte *)(puVar1 + 0x10) & 4;
    if (((*(byte *)(puVar1 + 0x10) & 4) == 0) || (uVar3 = FUN_0c28e4b8(), uVar3 != 0)) {
      *(undefined4 **)(unaff_r4 + 0x2c) = puVar2;
      *(uint *)(unaff_r4 + 0x30) = uVar3;
      FUN_0c46f704(*puVar1);
      uVar4 = FUN_0c1deba0();
      FUN_0c28a868(uVar4,unaff_r4 + 0x38,*(undefined4 *)(unaff_r4 + 0x2c));
      FUN_0c1baf42(uVar4,(int)*(short *)(unaff_r4 + 8),(int)*(short *)(unaff_r4 + 10));
      if (*(int *)(unaff_r4 + 0x30) == 0) {
        return;
      }
      uVar4 = FUN_0c1deba0();
      FUN_0c28a868(uVar4,unaff_r4 + 0x44,*(undefined4 *)(unaff_r4 + 0x30));
      *(undefined4 *)(unaff_r4 + 0x34) = uVar4;
      FUN_0c1bc880();
      FUN_0c1baf42(uVar4,(int)(short)((short)*(undefined4 *)(unaff_r7 + 4) + -3));
      if (*(int *)(unaff_r4 + 0x28) == 0) {
        return;
      }
      if (*(char *)(*(int *)(unaff_r4 + 0x28) + 8) != '\x04') {
        return;
      }
      FUN_0c1bba44(uVar4,2);
      FUN_0c1bba44(uVar4,0x4000);
      FUN_0c1bbaba(uVar4,0x2000);
      close_sync_timer(uVar4,&UNK_0c30acc5,7);
      close_sync_timer(uVar4,&UNK_0c30a8d1,3,0);
      return;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0c28e4b8();
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c28e8d4;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c49);
  FUN_0c46f704(*puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c46f704(*puVar2);
  }
LAB_0c28e872:
  FUN_0c06b0e8(3,_FUN_0c28e9f4,0x2c6c4dc9,0x2c6c5d0b);
  return;
}


