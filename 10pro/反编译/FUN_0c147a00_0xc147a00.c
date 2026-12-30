// FUN_0c147a00 @ 0xc147a00  (thumb)

undefined4 FUN_0c147a00(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 < 0) {
    uVar1 = 0xffffffda;
  }
  else if (param_2 < 0x40) {
    uStack_1c = *(undefined4 *)(iRam200b24d4 + 0x2c);
    uStack_24 = (undefined1)param_2;
    uStack_23 = 0;
    uStack_22 = 4;
    uStack_20 = 0;
    uStack_18 = 0;
    uVar1 = FUN_0c1487bc(param_1,&uStack_24);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


