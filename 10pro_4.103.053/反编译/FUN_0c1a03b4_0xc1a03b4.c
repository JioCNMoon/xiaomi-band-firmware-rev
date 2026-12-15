// FUN_0c1a03b4 @ 0xc1a03b4  (thumb)

undefined8 FUN_0c1a03b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iStack_1c;
  
  uVar3 = CONCAT44(param_4,param_3);
  iVar1 = FUN_0c19d6c0();
  if (0 < iVar1) {
    uVar3 = FUN_0c19dc40(param_1,param_2,&iStack_1c);
    if (iStack_1c == 0) {
      iVar1 = FUN_0c19d834(param_1,param_2);
      if (iVar1 == 0) {
        uVar2 = FUN_0c19d740(param_1,3);
        FUN_0c19fcc8(param_1,param_2,uVar2);
      }
      else {
        FUN_0c19fc20(param_1,param_2,0x2cbbcdb0);
      }
    }
  }
  return uVar3;
}


