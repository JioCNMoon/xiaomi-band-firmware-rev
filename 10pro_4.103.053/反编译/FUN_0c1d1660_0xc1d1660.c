// FUN_0c1d1660 @ 0xc1d1660  (thumb)

undefined4 FUN_0c1d1660(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 0x2c4),0xe12,param_2);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254(iVar1);
    FUN_0ca4ef40(3,0,0x2cbc7980,0x2cd779d8,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


