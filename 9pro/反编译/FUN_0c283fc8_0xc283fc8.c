// FUN_0c283fc8 @ 0xc283fc8  (thumb)

undefined4 FUN_0c283fc8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c281fe0(param_1,0x2c6c193d);
  iVar1 = weatherCurrentWindSpeed(0x2c6c1844,0x200c9671,param_3,param_2);
  if (param_2 == iVar1) {
    uVar2 = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c6c194f,0x2c68b293,0x2c6c3611);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


