// FUN_0c8efbf0 @ 0xc8efbf0  (thumb)

undefined4 FUN_0c8efbf0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  
  uVar1 = *(undefined2 *)(param_1 + 0x4e);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x4a);
  if (*(char *)(param_1 + 0x26) == '\0') {
    iVar5 = *(int *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = FUN_0c8fc9c4();
    uVar7 = 0x2ccd1bc0;
    iVar3 = FUN_0ca46938(iVar3,uVar1,0x2ccd1bb0,uVar2,uVar4);
    uStack_40 = uVar6;
    uStack_44 = uVar7;
  }
  else {
    uStack_58 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_58,&uStack_4c);
    uVar2 = FUN_0c8fc9c4();
    iVar5 = iStack_3c + 1;
    iVar3 = FUN_0ca46938(iVar3,uVar1,0x2ccd1bc8,uVar2,uVar4,iStack_38 + 0x76c,iVar5,uStack_40,
                         uStack_44,uStack_48,uStack_4c,0x2ccd1bc0);
  }
  if (iVar3 < 1) {
    FUN_0ca4ef40(3,0,0x2ccd1bf0,0x2ccd1a58,0x2ce03368,iVar3,iVar5,uStack_40,uStack_44);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


