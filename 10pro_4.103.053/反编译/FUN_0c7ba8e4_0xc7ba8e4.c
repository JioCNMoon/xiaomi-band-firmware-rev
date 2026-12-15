// FUN_0c7ba8e4 @ 0xc7ba8e4  (thumb)

void FUN_0c7ba8e4(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uVar2;
  
  if (*(char *)(param_3 + 8) == '\0') {
    FUN_0c7ac6bc(param_1,0x2cbd9654);
    FUN_0c7abc68(param_1,0x2cc9ba34);
    if (param_1 == 0) {
      return;
    }
    iVar3 = FUN_0c7abda4();
    iVar4 = FUN_0c7ac9ec(param_1);
    if ((iVar3 != 0) && (iVar4 != 0)) {
      func_0x0c596100(param_1,0,0x27);
      uStack_28 = 0xc;
      func_0x0c596ac8(iVar4,iVar3);
    }
    return;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca46938(&uStack_2c,0x14,0x2cca9584);
  bVar1 = *(byte *)(param_3 + 9);
  FUN_0c7ac6bc(param_1,&uStack_2c);
  if (bVar1 == 0) {
    FUN_0c7ac6d4(param_1,0x2cc9ba34);
    return;
  }
  if (4 < bVar1) {
    bVar1 = 5;
  }
  uVar2 = FUN_0c7782f4(bVar1);
  FUN_0c7ac6d4(param_1,uVar2);
  return;
}


