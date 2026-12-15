// FUN_0c5ea58c @ 0xc5ea58c  (thumb)

undefined4 FUN_0c5ea58c(undefined4 *param_1,byte param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if ((pbVar2 == (byte *)0x0) || ((*pbVar2 & 0xf) == 3)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    pbVar2[6] = param_2;
  }
  return uVar1;
}


