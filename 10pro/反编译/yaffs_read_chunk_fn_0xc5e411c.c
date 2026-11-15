// yaffs_read_chunk_fn @ 0xc5e411c  (FUN_0c3a2658)

void yaffs_read_chunk_fn(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  code *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  
  uVar1 = *unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r4;
  (*unaff_r6)(uVar1,unaff_r7 + 0x14,&UNK_0c6a3b81,param_4,param_1,param_2,param_4);
  return;
}


