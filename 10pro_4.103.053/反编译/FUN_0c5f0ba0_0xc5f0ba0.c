// FUN_0c5f0ba0 @ 0xc5f0ba0  (thumb)

int FUN_0c5f0ba0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_0ca4ef40(4,0,0x2cc42414,0x2cc422e8,0x2cbd85ac);
  FUN_0c5ee258(param_1);
  if (*(char *)(param_1[5] + 0x14c) == '\x02') {
    iVar1 = (**(code **)(*param_1 + 0x38))(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = param_1[5];
    if (*(byte *)(iVar1 + 0xb5) < 3) {
      uVar4 = *(undefined4 *)((uint)*(byte *)(iVar1 + 0xb5) * 4 + 0x2cdc3a38);
    }
    else {
      uVar4 = 0x2cbf9a9c;
    }
    iVar2 = iVar1 + 0xfc;
    iVar3 = iVar1 + 0xbc;
    uVar5 = FUN_0ca9d35c(*(undefined4 *)(iVar1 + 0xb8));
    FUN_0ca47ba0(param_1[2],0x2cc404cc,param_1[1],uVar4,*(undefined1 *)(iVar1 + 0xb4),
                 *(undefined2 *)(iVar1 + 0xb6),uVar5,iVar3,iVar2);
    iVar1 = param_1[2];
    uVar4 = (**(code **)(*param_1 + 0x54))(param_1);
    FUN_0ca47b3c(uVar4,iVar1);
  }
  return 0;
}


