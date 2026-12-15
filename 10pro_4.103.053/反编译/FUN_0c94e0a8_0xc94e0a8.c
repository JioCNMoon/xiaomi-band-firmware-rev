// FUN_0c94e0a8 @ 0xc94e0a8  (thumb)

undefined4 FUN_0c94e0a8(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte abStack_19 [5];
  
  if (param_2 == param_4) {
    abStack_19[0] = 0;
    iVar1 = FUN_0c94e01c(param_1,0,abStack_19);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
      FUN_0ca4ef40(3,0,0x2cce823c,0x2ce0d39c,0x2cbd6c54,iVar1);
      FUN_0ca4ef40(3,0,0x2cce8264,0x2ce0d3b4,0x2cbd6c54,0xffffffff);
    }
    else {
      uVar2 = 0;
      *param_3 = (uint)abStack_19[0];
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cce828c,0x2ce0d3b4,0x2cbd6c54,param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


