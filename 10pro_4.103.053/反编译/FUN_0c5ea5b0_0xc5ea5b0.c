// FUN_0c5ea5b0 @ 0xc5ea5b0  (thumb)

undefined4 FUN_0c5ea5b0(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if ((pbVar2 == (byte *)0x0) || ((*pbVar2 & 0xf) != 1)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    *(undefined2 *)(pbVar2 + 7) = param_2;
  }
  return uVar1;
}


