// nfc_irq_init @ 0xc8dfbd0  (thumb)

undefined4 nfc_irq_init(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccef2c);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  iVar2 = FUN_0c1a011c(param_1,2,0x2cbbc778,0x2ce01084);
  uVar4 = FUN_0c1a03b4(param_1,3,0,0);
  if ((int)((ulonglong)uVar4 >> 0x20) != 0) {
    FUN_0c19fc20(param_1,3,0x2cbbe09c);
  }
  iVar2 = func_0x0c597510(iVar1,(int)uVar4,*(undefined1 *)(iVar2 * 4 + 0x2ce01078));
  if (iVar2 == 0) {
    uVar4 = func_0x0c596770(iVar1,&uStack_1c);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      FUN_0c19e0f0(param_1,uVar3,uStack_1c,0);
    }
    else {
      FUN_0c19e0f0(param_1,uVar3,0,0);
    }
    return 1;
  }
  FUN_0c19e0bc(param_1);
  FUN_0c19e154(param_1,0x2cbf83b4);
  FUN_0c19e0f0(param_1,extraout_r1,iVar2,0);
  return 3;
}


