// FUN_0c8efcc0 @ 0xc8efcc0  (thumb)

undefined4 FUN_0c8efcc0(int param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uStack_1c;
  
  iVar3 = FUN_0ca46938(*(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0x48),0x2cbe8de4,
                       param_2);
  if (iVar3 < 1) {
    FUN_0ca4ef40(3,0,0x2ccd1c2c,0x2ccd1a58,0x2ce033bc,iVar3);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x38);
    iVar3 = func_0x0c5975d8(iVar5);
    *(undefined1 *)(iVar5 + iVar3 + -4) = 0;
    iVar3 = FUN_0ca28f60(param_2,*(undefined4 *)(param_1 + 0x38));
    if (-1 < iVar3) {
      bVar1 = *(byte *)(param_1 + 0x26);
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (bVar1 == 0) {
        iVar5 = *(int *)(param_1 + 0x38);
        uVar2 = *(ushort *)(param_1 + 0x4a);
        FUN_0c8fc9c4();
        iVar3 = func_0x0c5975d8();
        uStack_1c = (uint)bVar1;
        uVar4 = FUN_0ca48634(iVar3 + (uint)*(ushort *)(param_1 + 0x4c) + (uint)uVar2 + 2 + iVar5,
                             &uStack_1c,10);
        *(uint *)(param_1 + 8) = uVar4 + 1;
        *(uint *)(param_1 + 0xc) = (uint)(0xfffffffe < uVar4);
      }
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccd1c58,0x2ccd1a58,0x2ce033bc,param_2,iVar3);
  }
  return 0xffffffff;
}


