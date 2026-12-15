// FUN_0c39399c @ 0xc39399c  (thumb)

undefined4 FUN_0c39399c(undefined4 param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 < 3) {
    uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cda42e0);
    uVar2 = *(undefined4 *)(param_3 * 4 + 0x2cda42d4);
  }
  else {
    uVar3 = 0;
    uVar2 = uVar3;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar1 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar1 = param_2 + 1;
  }
  uVar2 = FUN_0ca284b8(pbVar1,uVar3,uVar2,param_2,param_4);
  FUN_0c393968(param_1,uVar2);
  return param_1;
}


