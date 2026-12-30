// FUN_0c9f4dec @ 0xc9f4dec  (thumb)

undefined4 FUN_0c9f4dec(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined2 uStack_a2;
  ushort uStack_a0;
  undefined2 uStack_9e;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uStack_b0 = 0x50005;
  uVar2 = param_1;
  uVar3 = param_2;
  FUN_0c130d20(6,0x2ccbc654,0x2cbf5f50,0x2cdc2304,5,param_1,param_2);
  uStack_a4 = 1;
  iStack_ac = iRam20140ecc;
  iRam20140ecc = iRam20140ecc + 1;
  uStack_a2 = 4;
  uStack_a8 = param_2;
  switch(param_1) {
  case 0:
  case 1:
  case 4:
  case 5:
    uStack_a0 = (ushort)(byte)param_1;
    break;
  case 2:
    uStack_a0 = 0x102;
    uStack_9e = param_3;
    break;
  case 3:
    uStack_a0 = 0x103;
    uStack_9e = param_3;
    iVar1 = FUN_0c9f7254(&uStack_b0);
    goto joined_r0x0c9f4e6c;
  }
  iVar1 = FUN_0c9f7254(&uStack_b0);
joined_r0x0c9f4e6c:
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccbc678,0x2cbf5f50,0x2cdc2304,iVar1,uVar2,uVar3);
    return 0;
  }
  return 1;
}


