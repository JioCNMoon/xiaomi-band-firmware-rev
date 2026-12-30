// FUN_0c236976 @ 0xc236976  (thumb)

void FUN_0c236976(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char acStack_28 [8];
  char acStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c2ea340(acStack_20,2);
  FUN_0c2ea340(acStack_28,1);
  if (acStack_20[0] == '\x01') {
    uStack_18 = 3;
    uStack_14 = 3;
    uVar2 = num_connects(0);
    loadBinaryValue(0xb,&uStack_18,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_18,2);
    uVar1 = 2;
  }
  else {
    if (acStack_28[0] != '\x01') {
      return;
    }
    uVar1 = 4;
  }
  FUN_0c236770(uVar1,0);
  return;
}


