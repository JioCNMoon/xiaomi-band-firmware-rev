// FUN_0c4ec0d4 @ 0xc4ec0d4  (thumb)

uint FUN_0c4ec0d4(float param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  
  if (param_2 == 10) {
    puStack_40 = (undefined4 *)FUN_0c4f7af4(0,10,0xd);
    uVar2 = FUN_0c125c54(*puStack_40,puStack_40[1],(uint)(0.0 < param_1) * (int)param_1 & 0xff);
    uVar3 = FUN_0c67ddfc(param_1);
    FUN_0c12a8bc(param_3,0x80,uVar2,2,uVar3);
  }
  else {
    puStack_40 = (undefined4 *)0x0;
    uStack_3c = 0;
    uStack_3a = 0;
    uStack_38 = 0;
    uStack_36 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c4f7828(param_1,param_2,&puStack_40);
    if ((param_2 < 0x10) && (uVar1 = 0x8041U >> (param_2 & 0xff) & 1, uVar1 != 0)) {
      if ((uint)param_1 < 1000) {
        FUN_0c12a8bc(param_3,0x80,0x2cbbd668,param_1);
        return uVar1;
      }
      uVar2 = FUN_0c4ca3d0(param_1,2);
      uVar3 = FUN_0c67ddfc(uVar2);
      FUN_0c12a8bc(param_3,0x80,0x2cb3b35c,2,uVar3);
    }
    else {
      FUN_0c12a8bc(param_3,0x80,0x2cb75ab0,CONCAT22(uStack_38,uStack_3a));
    }
  }
  return 0;
}


