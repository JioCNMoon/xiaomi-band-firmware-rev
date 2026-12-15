// FUN_0cb25258 @ 0xcb25258  (thumb)

undefined4 FUN_0cb25258(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0x88600c02;
  }
  else {
    if (param_3 == 0x18) {
      uVar2 = 0xc;
    }
    else if (param_3 == 0x20) {
      uVar2 = 0xe;
    }
    else {
      if (param_3 != 0x10) {
        return 0x89000c02;
      }
      uVar2 = 10;
    }
    uStack_124 = 0;
    uStack_12c = 0;
    uStack_128 = 0;
    FUN_0cb25044(&uStack_12c,0,&uStack_128,0,&uStack_124);
    if (*(char *)(param_1 + 0x20) == '\x02') {
      FUN_0cb25370(param_1 + 0x24,uVar2,param_2,param_3,uStack_12c,uStack_128);
    }
    else {
      FUN_0cb25370(auStack_120,uVar2,param_2,param_3,uStack_12c,uStack_128);
      FUN_0cb254f6(param_1 + 0x24,uVar2,auStack_120,uStack_124);
    }
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x144) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar1;
}


