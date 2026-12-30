// FUN_0c32a6cc @ 0xc32a6cc  (thumb)

undefined4 FUN_0c32a6cc(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != 0xf0) {
    if (param_2 == 0xf1) {
      *(undefined2 *)(param_1 + 1) = 2;
      uVar1 = FUN_0c071170(2);
      *param_1 = uVar1;
      func_0x0c4349c0(uVar1,0,2);
      return 0xc1;
    }
    iVar2 = FUN_0c328df4();
    if (iVar2 == 0) {
      return 0;
    }
    if (*(short *)(param_1 + 1) != 2) {
      return 0xd;
    }
    uVar3 = (uint)*(ushort *)*param_1;
    if ((uVar3 & ~param_4) != 0) {
      return 0x13;
    }
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    FUN_0c3289c4(param_3,*(undefined2 *)(param_1 + 3),(ushort *)*param_1,uVar3 << 1);
  }
  return 0;
}


