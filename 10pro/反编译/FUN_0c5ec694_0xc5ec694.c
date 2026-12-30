// FUN_0c5ec694 @ 0xc5ec694  (thumb)

undefined4 FUN_0c5ec694(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_21 [5];
  
  auStack_21[0] = 0;
  if (*(char *)(iRam20124574 + 4) == '\0') {
    FUN_0c130d20(3,0x2cbfa7b0,0x2cbfa23c,0x2cd43d9c);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c130d20(6,0x2cbfa7d0,0x2cbfa23c,0x2cd43d9c,param_2,iRam20124574 + 4);
    uVar1 = FUN_0c78b1c4(0,0,0,0,0,iRam20124574 + 4,1,0);
    uVar2 = FUN_0c78b030(auStack_21,1,param_1,param_2);
    FUN_0c78b2e4(0x2cbfa7ec,uVar1,uVar2,0);
    FUN_0c78b104(uVar1);
    FUN_0c78b00c(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}


