// FUN_0c47b63e @ 0xc47b63e  (thumb)

void FUN_0c47b63e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  iVar4 = FUN_0c2382bc(&stack0x00000000);
  if (iVar4 == 0) {
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c79e91a,0x2c6a6b51);
  }
  else {
    iVar5 = 0;
    iVar3 = *(int *)(*(int *)(iVar4 + 0x34) + 4);
    iVar2 = *(int *)(iVar4 + 0x34);
    while (iVar1 = iVar3, iVar2 != iVar4 + 0x30) {
      if (*(int *)(iVar2 + -0x28) == 0) {
        *(undefined1 *)(iVar2 + -0x34) = 0;
        FUN_0c23759c();
        iVar5 = iVar5 + 1;
      }
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    FUN_0c06b0e8(6,0x2c79c042,0x2c6a5183,0x2c79e91a,iVar5,*(undefined4 *)(iVar4 + 0x2c));
  }
  return;
}


