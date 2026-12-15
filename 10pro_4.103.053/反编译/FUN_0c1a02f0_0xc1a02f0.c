// FUN_0c1a02f0 @ 0xc1a02f0  (thumb)

undefined8 FUN_0c1a02f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iStack_1c;
  
  uVar3 = CONCAT44(param_2,param_1);
  iVar1 = FUN_0c19d6c0();
  if (0 < iVar1) {
    uVar3 = FUN_0c19dba8(param_3,param_4,&iStack_1c);
    if (iStack_1c == 0) {
      uVar2 = FUN_0c19d740(param_3,3);
      FUN_0c19fcc8(param_3,param_4,uVar2);
    }
  }
  return uVar3;
}


