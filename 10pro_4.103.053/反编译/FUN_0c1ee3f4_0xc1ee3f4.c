// FUN_0c1ee3f4 @ 0xc1ee3f4  (thumb)

undefined4
FUN_0c1ee3f4(undefined4 param_1,undefined4 *param_2,int param_3,short *param_4,short param_5,
            ushort param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_3c;
  undefined4 uStack_3a;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  int iStack_30;
  short sStack_2c;
  
  uVar1 = FUN_0c1ddcb0(param_2);
  iVar2 = FUN_0c1dd2d4(param_2,uVar1,2);
  if (iVar2 == 0xffff) {
    FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbc4b70,0x2cd7b244);
    return 0;
  }
  uStack_3a = *param_2;
  uStack_36 = *(undefined2 *)(param_2 + 1);
  uStack_3c = (undefined2)iVar2;
  iVar3 = FUN_0c1dafb8();
  if ((iVar3 == 0) || (iVar3 = FUN_0c1daf38(), iVar3 == 0)) {
    if ((param_3 == 4) && (param_5 == 2)) {
      if (*param_4 == 0) {
        FUN_0c1db2d4(0x2e,param_2);
        FUN_0c1daff4(0,0x2cbc4b70);
        FUN_0cab4460(iVar2,0x2cbcc268,0,&UNK_0c1ee66d);
        FUN_0cab2f40(0x44,&uStack_3c);
        FUN_0c1e1f2c();
      }
      else {
        FUN_0c1db2d4(0x2d,param_2);
        FUN_0cab4460(iVar2,0x2cbcc268,1,&UNK_0c1ee66d);
      }
      FUN_0c1e4474(iVar2,0);
    }
    iStack_30 = (int)param_4 + (uint)param_6;
    uStack_34 = (undefined2)param_3;
    sStack_2c = param_5;
    uStack_32 = 0;
    FUN_0cab2f40(0x40,&uStack_3c);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbd1fa8,0x2cbcb8a4,0x2cbc4b70,0x2cd7b244);
  }
  return 0;
}


