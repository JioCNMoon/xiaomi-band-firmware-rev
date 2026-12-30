// FUN_0c3eb358 @ 0xc3eb358  (thumb)

undefined4 FUN_0c3eb358(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if ((pbVar2 == (byte *)0x0) || ((*pbVar2 & 0xf) == 3)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(pbVar2 + 2) = param_2;
  }
  return uVar1;
}


