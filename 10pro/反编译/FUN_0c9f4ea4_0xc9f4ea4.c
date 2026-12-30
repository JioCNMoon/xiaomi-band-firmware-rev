// FUN_0c9f4ea4 @ 0xc9f4ea4  (thumb)

undefined4 FUN_0c9f4ea4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined2 uStack_a2;
  undefined2 uStack_a0;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uStack_b0 = 0x50005;
  iVar3 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  FUN_0c130d20(6,0x2ccbc6a4,0x2cbf5f50,0x2cdc22e4,5,param_1,param_2,param_3,param_4);
  uStack_a2 = 6;
  iStack_ac = iRam20140ecc;
  iRam20140ecc = iRam20140ecc + 1;
  uStack_a4 = 3;
  uVar1 = (undefined1)param_1;
  uStack_a8 = param_2;
  if (param_1 == 0) {
    uStack_9e = (undefined1)param_3;
    uStack_a0 = 0x100;
    uStack_9d = uVar1;
    uStack_9b = uVar1;
  }
  else if (param_1 == 1) {
    uStack_a0 = 1;
    uStack_9a = (undefined1)param_4;
    uStack_9d = 0;
    uStack_9b = uVar1;
    iVar2 = FUN_0c9f7254(&uStack_b0);
    goto joined_r0x0c9f4f1c;
  }
  iVar2 = FUN_0c9f7254(&uStack_b0);
joined_r0x0c9f4f1c:
  if (-1 < iVar2) {
    return 1;
  }
  FUN_0c130d20(3,0x2ccbc678,0x2cbf5f50,0x2cdc22e4,iVar2,iVar3,uVar4,uVar5,uVar6);
  return 0;
}


