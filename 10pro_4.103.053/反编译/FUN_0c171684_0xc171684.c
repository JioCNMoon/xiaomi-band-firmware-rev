// FUN_0c171684 @ 0xc171684  (thumb)

void FUN_0c171684(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar6 = *(int *)(param_1 + 0xc);
  FUN_0c171e68(param_1,*(undefined4 *)(iRam20101458 + 4));
  uVar2 = *(undefined2 *)(iVar6 + 4);
  uVar3 = *(undefined2 *)(iVar6 + 6);
  uVar8 = *(undefined4 *)(iVar6 + 0xc);
  uVar1 = *(undefined1 *)(iVar6 + 1);
  if (*(char *)(param_1 + 8) == '\0') {
    uVar4 = FUN_0c171dac();
    uVar5 = 0xc3;
    uVar7 = 0x2cbe0120;
  }
  else if (*(char *)(param_1 + 8) == '\x01') {
    uVar4 = FUN_0c171dac();
    uVar5 = 0xbf;
    uVar7 = 0x2cbe00fc;
  }
  else {
    uVar4 = FUN_0c171dac();
    uVar5 = 199;
    uVar7 = 0x2cbe0144;
  }
  FUN_0c175ce8(4,0x2cbe00b4,uVar5,0x2cd86514,uVar7,uVar2,uVar3,uVar8,uVar1,uVar4,
               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
  return;
}


