// FUN_0c1715d0 @ 0xc1715d0  (thumb)

undefined8 FUN_0c1715d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint in_stack_00000008;
  
  uVar7 = FUN_0c1567c8();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if (iVar3 != 6) {
    uVar4 = in_stack_00000008 & 1;
    uVar5 = *(uint *)(iVar1 + 4) & 0x7fffffff;
    if (uVar4 != 0) {
      for (uVar4 = 0; (int)uVar4 < (int)uVar5; uVar4 = uVar4 + 1) {
        FUN_0c14b04c(iVar1,uVar4);
        iVar2 = FUN_0c17d8e8();
        if (iVar2 == 0) break;
      }
    }
    in_stack_00000008 = in_stack_00000008 & 2;
    uVar6 = uVar5;
    while ((in_stack_00000008 != 0 && (uVar6 = uVar5, (int)uVar4 < (int)uVar5))) {
      FUN_0c14b04c(iVar1,uVar5 - 1);
      in_stack_00000008 = FUN_0c17d8e8();
      uVar5 = uVar5 - 1;
    }
    uVar7 = FUN_0c14ef0c(param_1,iVar1,uVar4,uVar6);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),iVar1,iVar3);
  }
  return uVar7;
}


