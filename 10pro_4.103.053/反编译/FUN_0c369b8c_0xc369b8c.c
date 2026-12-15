// FUN_0c369b8c @ 0xc369b8c  (thumb)

undefined4 FUN_0c369b8c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 < 1) {
    uVar4 = 0xfffffffa;
  }
  else {
    uVar2 = FUN_0ca4803c(*param_3);
    if (uVar2 < 8) {
      iVar3 = *(int *)(uVar2 * 0x10 + 0x20102ee8);
      if (iVar3 != 0) {
        if (param_2 == 1) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          uVar1 = FUN_0ca48520(param_3[1],0,0x10);
          uStack_24 = 0;
          uStack_20 = 0;
          iVar3 = *(int *)(uVar2 * 0x10 + 0x20102ee8);
          puVar5 = &uStack_2c;
          uStack_2c = 2;
          uStack_28 = (uint)uVar1;
          uStack_1c = 0;
        }
        iVar3 = FUN_0c34e8e4(iVar3,puVar5);
        if (iVar3 == 0) {
          return 0;
        }
        return 0xfffffff7;
      }
      FUN_0ca4ef40(6,0,0x2cc023b0,uVar2);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc0238c,uVar2);
    }
    uVar4 = 0xfffffffc;
  }
  return uVar4;
}


