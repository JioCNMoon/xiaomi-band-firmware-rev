// FUN_0c8fd1e0 @ 0xc8fd1e0  (thumb)

undefined4 FUN_0c8fd1e0(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd5f88,0x2cc66bd0,0x2ce0522c);
  }
  else {
    iVar1 = FUN_0ca284b8(param_1,param_2 | 0x407,0x1ff);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar3;
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = FUN_0ca4e8c0(*puVar3);
      FUN_0ca4ef40(3,0,0x2ccd5fa8,0x2cc66bd0,0x2ce0522c,param_1,uVar6,uVar4);
    }
    else {
      uVar5 = 0;
      while( true ) {
        iVar2 = FUN_0ca2a76c(iVar1,uVar5 + param_3,param_4 - uVar5);
        uVar5 = uVar5 + iVar2;
        if (iVar2 < 0) break;
        if (param_4 <= uVar5) {
          FUN_0ca2661c(iVar1);
          return 0;
        }
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar3;
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = FUN_0ca4e8c0(*puVar3);
      FUN_0ca4ef40(3,0,0x2ccd5fd0,0x2cc66bd0,0x2ce0522c,param_1,uVar6,uVar4);
      FUN_0ca2661c(iVar1);
      FUN_0ca2a488(param_1);
    }
  }
  return 0xffffffff;
}


