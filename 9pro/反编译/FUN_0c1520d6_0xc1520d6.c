// FUN_0c1520d6 @ 0xc1520d6  (thumb)

undefined8 FUN_0c1520d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = FUN_0c14b142(param_3,param_4);
  uVar3 = uVar1;
  if ((uVar1 == 0) || (uVar3 = *(byte *)(uVar1 + 0x1a) & 4, (*(byte *)(uVar1 + 0x1a) & 4) == 0)) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
    uVar3 = *(uint *)(uVar1 + 0x4c);
  }
  return CONCAT44(uVar2,uVar3);
}


