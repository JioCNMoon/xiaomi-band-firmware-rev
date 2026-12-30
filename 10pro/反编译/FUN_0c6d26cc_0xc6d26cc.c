// FUN_0c6d26cc @ 0xc6d26cc  (thumb)

uint FUN_0c6d26cc(float param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (0x28 < param_2) {
    return param_2;
  }
  iVar2 = (int)cRam2cd5489a;
  if (param_4 == 2) {
    if (param_3 != 0) {
      uVar3 = FUN_0c67ddfc(param_1);
      FUN_0c36f218(2,0x2cc1fe14,0x2cc1fe64,iVar2,0x2cc1fe14,param_2,uVar3);
      if (param_1 != 0.9 && param_1 < 0.9 == NAN(param_1)) {
        return param_2;
      }
      goto LAB_0c6d2732;
    }
    uVar1 = 0x2cc1fe78;
  }
  else {
    uVar1 = 0x2cc1fe54;
  }
  FUN_0c36f218(2,0x2cc1fe14,uVar1,iVar2,0x2cc1fe14,param_2);
LAB_0c6d2732:
  return (param_2 & 0x7f) << 1;
}


