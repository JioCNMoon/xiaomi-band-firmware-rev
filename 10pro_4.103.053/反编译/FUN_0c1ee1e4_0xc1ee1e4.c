// FUN_0c1ee1e4 @ 0xc1ee1e4  (thumb)

undefined4
FUN_0c1ee1e4(undefined4 param_1,undefined4 *param_2,uint param_3,short *param_4,short param_5,
            ushort param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_34;
  undefined4 uStack_32;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  int iStack_28;
  short sStack_24;
  
  uVar1 = FUN_0c1ddcb0(param_2);
  iVar2 = FUN_0c1dd2d4(param_2,uVar1,2);
  if (iVar2 == 0xffff) {
    FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbc4b70,0x2cd7b270);
    return 0;
  }
  if ((param_3 & 0xfffffffd) == 9) {
    iVar3 = FUN_0c1dafb8();
    if (iVar3 == 0) {
      FUN_0ca4ef40(4,0,0x2cbd1ed8,0x2cbcb8a4,0x2cbc4b70,0x2cd7b270);
      return 0;
    }
  }
  else if (((param_3 == 0xe) && (param_5 == 2)) && (*param_4 != 0)) {
    FUN_0cabb650();
  }
  iStack_28 = (int)param_4 + (uint)param_6;
  uStack_2e = *(undefined2 *)(param_2 + 1);
  uStack_32 = *param_2;
  uStack_34 = (undefined2)iVar2;
  uStack_2c = (undefined2)param_3;
  sStack_24 = param_5;
  uStack_2a = 0;
  FUN_0cab2f40(0x40,&uStack_34);
  return 0;
}


