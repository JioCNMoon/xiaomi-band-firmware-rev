// FUN_0c751384 @ 0xc751384  (thumb)

void FUN_0c751384(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3a;
  undefined4 uStack_34;
  
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda588,0x2cc87d98,0x2cc52434);
    return;
  }
  func_0x0c5972e8(*puRam2010d334);
  FUN_0c751284();
  puVar2 = puRam2010d334;
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda560,0x2cc87d98,0x2cc52434);
  }
  else {
    func_0x0c596e18(&uStack_44,0,0x2c);
    uStack_34 = 0xffffffff;
    uStack_3a = CONCAT22(0x28,(undefined2)uStack_3a);
    cVar1 = *(char *)(puVar2 + 2);
    uStack_40 = 0x2cc88768;
    if (cVar1 == '\x02') {
      uStack_3a = 0x28002c;
      uStack_44 = 0x2cc87ef0;
    }
    else if (cVar1 == '\x03') {
      uStack_3a = 0x28001a;
      uStack_44 = 0x2cc87f18;
    }
    else if (cVar1 == '\x04') {
      uStack_3a = 0x2a0009;
      uStack_44 = 0x2cc87f40;
    }
    uRam2010d2b0 = FUN_0c87e950(*puVar2);
    FUN_0c87e98c(uRam2010d2b0,&uStack_44,1);
    if (*(char *)(puRam2010d334 + 2) == '\x04') {
      uVar3 = 0x18;
    }
    else {
      uVar3 = 0;
    }
    func_0x0c596ac8(uRam2010d2b0,uRam2010d2ac,0xe,uVar3,0x14);
    func_0x0c596248(uRam2010d2b0,0x200007d1);
    FUN_0c87ec34(uRam2010d2b0,0xc750351,0);
    FUN_0c87eca4(uRam2010d2b0);
  }
  FUN_0c750370(*puRam2010d334,1);
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda660,0x2cc87d98,0x2cc52434);
  }
  else {
    (**(code **)(puRam2010d334[0x49] + 0x60))(puRam2010d334[0x49],1);
  }
  (**(code **)(puRam2010d334[0x49] + 0xa8))();
  (**(code **)(puRam2010d334[0x49] + 0xb0))();
  (**(code **)(puRam2010d334[0x49] + 0x94))();
  puVar2 = puRam2010d334;
  uVar3 = func_0x0c596ed8(0xc750a11,1000,*puRam2010d334);
  puVar2[4] = uVar3;
  return;
}


