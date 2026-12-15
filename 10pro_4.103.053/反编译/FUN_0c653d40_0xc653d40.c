// FUN_0c653d40 @ 0xc653d40  (thumb)

undefined4 FUN_0c653d40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_21 [5];
  
  auStack_21[0] = 0;
  if (*(char *)(iRam20106c2c + 4) == '\0') {
    FUN_0ca4ef40(3,0,0x2cc56034,0x2cc55998,0x2cdcaeb8);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc56054,0x2cc55998,0x2cdcaeb8,param_2,iRam20106c2c + 4);
    uVar1 = FUN_0c379fe0(0,0,0,0,0,iRam20106c2c + 4,1,0);
    uVar2 = FUN_0c379e40(auStack_21,1,param_1,param_2);
    FUN_0c37a100(0x2cc56070,uVar1,uVar2,0);
    FUN_0c379f1c(uVar1);
    FUN_0c379e18(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}


