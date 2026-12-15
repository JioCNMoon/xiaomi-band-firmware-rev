// FUN_0c804894 @ 0xc804894  (thumb)

void FUN_0c804894(void)

{
  int iVar1;
  int iVar2;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  iVar1 = iRam20114148;
  *(undefined1 *)(iRam20114148 + 0xa3) = 0;
  FUN_0c8f7474(0x58,0,1);
  if (*(int *)(iVar1 + 0xb4) != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(iVar1 + 0xb8) == 0) {
    FUN_0ca4ef40(3,0,0x2ccaac2c,0x2ccaadec,0x2cdea8f8);
  }
  else {
    func_0x0c595ea0();
  }
  *(undefined1 *)(iVar1 + 0xa0) = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar2 = FUN_0c9141f0(0x2ccaabc0,0x2ccaabb0);
  if (iVar2 - 1U < 8) {
    FUN_0c914678(0x2ccaabc0,0x2ccaabb0,&uStack_28,8);
  }
  uStack_30 = uStack_28;
  uStack_2c = uStack_24;
  uStack_34 = (uint)*(byte *)(iVar1 + 0xa0);
  FUN_0c5f5820(iRam20114148,0,&uStack_34);
  FUN_0c5f5820(iRam20114148,2,&uStack_30);
  if (*(code **)(iVar1 + 0xd0) != (code *)0x0) {
    uStack_28 = uStack_30;
    uStack_24 = uStack_2c;
    uStack_20 = 0;
    if (*(char *)(iVar1 + 0xa2) == '\x02') {
      uStack_18 = 0x2ccaac08;
      *(undefined1 *)(iVar1 + 0xa2) = 0;
    }
    else {
      uStack_18 = 0x2cc495f0;
    }
    (**(code **)(iVar1 + 0xd0))(&uStack_28);
  }
  return;
}


