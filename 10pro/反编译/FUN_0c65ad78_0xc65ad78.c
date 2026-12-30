// FUN_0c65ad78 @ 0xc65ad78  (thumb)

undefined4 FUN_0c65ad78(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  if (param_2 == (undefined4 *)0x0) {
LAB_0c65ad8c:
    uVar1 = 0;
  }
  else {
    if (param_1 == 0) {
      pbVar2 = (byte *)0x2cd4fd6c;
    }
    else if (param_1 == 1) {
      pbVar2 = (byte *)0x2cd4fd44;
    }
    else {
      if (param_1 != 2) goto LAB_0c65ad8c;
      pbVar2 = (byte *)0x2cd4fd40;
    }
    *param_2 = pbVar2 + 1;
    uVar1 = 1;
    *param_3 = (uint)*pbVar2;
  }
  return uVar1;
}


