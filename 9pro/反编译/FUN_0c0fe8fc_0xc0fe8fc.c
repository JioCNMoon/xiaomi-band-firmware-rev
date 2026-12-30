// FUN_0c0fe8fc @ 0xc0fe8fc  (thumb)

undefined4 FUN_0c0fe8fc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  while( true ) {
    if (param_2 + 1 == 0) {
      return 0;
    }
    uVar2 = *param_1;
    pbVar1 = (byte *)FUN_0c4767f0(uVar2,param_2,param_3,param_2 + 1,param_4);
    if ((*pbVar1 & 0x7f) != 0x43) break;
    param_2 = FUN_0c476880(uVar2,param_2);
  }
  return 1;
}


