// FUN_0c227d90 @ 0xc227d90  (thumb)

ulonglong FUN_0c227d90(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint in_stack_00000008;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uStack_60;
  
  puVar5 = &uStack_60;
  uVar6 = 0;
  uVar2 = in_stack_00000008 & 0xf;
  iVar1 = FUN_0c227088();
  if (iVar1 < 0) {
    return 0x600000000;
  }
  if (iVar1 != 0) {
    if ((int)(in_stack_00000008 << 0x17) < 0) {
      uStack_60 = FUN_0ca9d09c((undefined4)uStack_60,uStack_60._4_4_,0,0x409db000,puVar5,uVar2,uVar6
                              );
    }
    uVar2 = (in_stack_00000008 << 0x18) >> 0x1c;
    iVar1 = *(int *)(&uStack_60 + uVar2);
    uVar3 = *(uint *)((int)&uStack_60 + uVar2 * 8 + 4);
    uVar2 = FUN_0ca9d96c(iVar1,uVar3);
    lVar4 = FUN_0ca9d338();
    if (lVar4 == CONCAT44(uVar3,iVar1)) {
      return (ulonglong)uVar2;
    }
    if ((uVar3 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar3 & 0x7fffffff) < (uint)(iVar1 == 0))
    {
      return CONCAT44(uVar3 + 0x8007fff4,iVar1);
    }
  }
  return 0xfffffff400000000;
}


