// FUN_0c472188 @ 0xc472188  (thumb)

void FUN_0c472188(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_stack_000003d0;
  code *in_stack_000003d4;
  code *in_stack_000003d8;
  code *in_stack_000003dc;
  undefined4 in_stack_0000041c;
  ushort in_stack_00000420;
  short in_stack_0000042e;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  
  software_interrupt(0x39);
  if (in_stack_0000042e < 1) {
    FUN_0c3be082();
  }
  uVar1 = (*in_stack_000003d4)(&stack0x00000388,&stack0x00000094,in_stack_000003d0);
  puVar2 = (undefined4 *)FUN_0c3bdedc(&stack0x00000388,uVar1);
  func_0x0c4349c0(&uStack_40,0,0x14);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = (*in_stack_000003d8)(&stack0x00000388,&stack0x00000094,in_stack_000003d0);
    FUN_0c1bc880();
    uStack_40 = CONCAT22((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14),
                         (undefined2)uStack_40);
    uStack_3c = CONCAT22(uStack_3c._2_2_,(*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16));
    uStack_34 = CONCAT22(uStack_34._2_2_,0x100);
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar1);
    uStack_30 = uStack_30 & 0xfffffffc | 3;
    iStack_38 = iVar3;
  }
  else {
    uStack_40 = *puVar2;
    uStack_3c = puVar2[1];
    iStack_38 = puVar2[2];
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    FUN_0c1d8498(puVar2);
    FUN_0c3bdd6c(iStack_38,&stack0x00000388);
    (*in_stack_000003dc)(&stack0x00000388,iStack_38,&stack0x00000094,in_stack_000003d0);
  }
  iVar3 = iStack_38;
  close_sync_timer(iStack_38,&UNK_0c43c087,1,0);
  close_sync_timer(iVar3,&UNK_0c43c087,2,0);
  close_sync_timer(iVar3,&UNK_0c43c087,3,0);
  close_sync_timer(iVar3,&UNK_0c43c087,8,0);
  if (param_3 == 0) {
    iVar3 = FUN_0c1d78e8((uint)in_stack_00000420 * 0x14 + 0x14);
    if (iVar3 == 0) {
      return;
    }
    watch_breath(iVar3,&uStack_40,0x14);
    watch_breath(iVar3 + 0x14,in_stack_0000041c,(uint)in_stack_00000420 * 0x14);
    FUN_0c1d8498(in_stack_0000041c);
    uVar1 = 0xfffffc40;
  }
  else {
    iVar3 = FUN_0c1d998c(in_stack_0000041c,(uint)in_stack_00000420 * 0x14 + 0x14);
    if (iVar3 == 0) {
      return;
    }
    watch_breath((uint)in_stack_00000420 * 0x14 + iVar3,&uStack_40,0x14);
    uVar1 = 0x3c0;
  }
  FUN_0c1baf42(iStack_38,0,uVar1);
  return;
}


