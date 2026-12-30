// FUN_0c5b62fc @ 0xc5b62fc  (thumb)

void FUN_0c5b62fc(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  uStack_14 = 0;
  FUN_0c141fe0(1,&uStack_38);
  iVar1 = *(int *)(param_1 + 0x24);
  uStack_28 = 2;
  if (iVar1 - 1U < 9) {
    uStack_24 = 3;
  }
  else if (iVar1 - 0xbU < 0x45) {
    uStack_24 = 1;
  }
  else if (iVar1 - 0x51U < 4) {
    uStack_24 = 2;
  }
  else if (iVar1 == 0x55) {
    uStack_24 = 5;
  }
  else if (iVar1 == 0x56) {
    uStack_24 = 4;
  }
  uVar2 = FUN_0c131664(0);
  FUN_0c9e447c(8,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_28,6);
  return;
}


