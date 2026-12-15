// FUN_0c9245f0 @ 0xc9245f0  (thumb)

uint FUN_0c9245f0(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint auStack_6c [3];
  undefined1 auStack_60 [68];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar1 = FUN_0ca284b8(auStack_60,0x401);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4ef40(3,0,0x2ccdd3b4,0x2ccdd288,0x2ce0962c,uVar6,uVar4);
    return 0;
  }
  auStack_6c[0] = 0;
  auStack_6c[1] = 0;
  auStack_6c[2] = 0;
  iVar2 = FUN_0ca28e80(iVar1,auStack_6c,0xc);
  if (iVar2 == 0xc) {
    if (param_3 < auStack_6c[0]) {
      uVar5 = auStack_6c[0] - param_3;
      if (uVar5 <= param_2) {
        param_2 = uVar5;
      }
      FUN_0ca27eb8(iVar1,uVar5,param_3 * 0x40 + 0xc,0,0);
      iVar2 = FUN_0ca28e80(iVar1,param_1,param_2 * 0x40);
      if (iVar2 != param_2 * 0x40) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar6 = *puVar3;
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar4 = FUN_0ca4e8c0(*puVar3);
        FUN_0ca4ef40(3,0,0x2ccdd414,0x2ccdd288,0x2ce0962c,uVar6,uVar4);
      }
      goto LAB_0c924648;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4ef40(3,0,0x2ccdd3d4,0x2ccdd288,0x2ce0962c,uVar6,uVar4);
  }
  param_2 = 0;
LAB_0c924648:
  FUN_0ca2661c(iVar1);
  return param_2;
}


