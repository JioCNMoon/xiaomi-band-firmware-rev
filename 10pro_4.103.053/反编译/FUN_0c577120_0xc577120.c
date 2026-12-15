// FUN_0c577120 @ 0xc577120  (thumb)

void FUN_0c577120(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 auStack_1c [2];
  
  uVar2 = uRam2ce07f14;
  iVar1 = FUN_0c561b74(uRam2ce07f14);
  if (iVar1 != 0) {
    iVar1 = FUN_0c54f31c(param_1,0x2ce0a798,0,6);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc331f0,0x2cc331a8,*puVar3);
    }
    FUN_0c57a384(uVar2);
    auStack_1c[0] = 0x2cdbcbec;
    iVar1 = FUN_0c56f834(auStack_1c,0);
    if (iVar1 == -1) {
      FUN_0ca4ef40(3,0,0x2cc33200,0x2cc331a8,0xffffffff);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc33210,0x2cc331a8,iVar1);
      FUN_0c57a790();
      FUN_0c577088(param_1);
    }
    FUN_0c57a898();
    auStack_1c[0] = CONCAT22(auStack_1c[0]._2_2_,0x2908);
    FUN_0c5667cc(param_1,auStack_1c[0]);
    FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc244,0,0,0);
    uVar2 = FUN_0c56197c();
    FUN_0ca4ef40(6,0,0x2cc33224,0x2cc331a8,uVar2);
    return;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc331e0,0x2cc331a8,*puVar3);
  return;
}


