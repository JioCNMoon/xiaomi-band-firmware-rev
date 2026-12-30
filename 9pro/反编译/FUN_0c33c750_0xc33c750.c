// FUN_0c33c750 @ 0xc33c750  (thumb)

undefined4 FUN_0c33c750(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if (iRam200d4eac == 0) {
      uVar3 = 0x100;
    }
    else {
      iVar1 = FUN_0c322858(0,0x10000e00,0,0,0);
      if ((param_2 != 0) && (param_3 != 0)) {
        iVar4 = (param_3 & 0x3fff) * 4;
        puVar2 = (undefined2 *)FUN_0c071170(iVar4 + 2);
        *(undefined2 **)(iVar1 + 0x10) = puVar2;
        *puVar2 = (short)param_3;
        func_0x0c4349f0(puVar2 + 1,param_2,iVar4);
      }
      pluginsInstalled(iRam200d4eac,&UNK_0c3a12b5,&UNK_0c3977b1,iVar1,1);
      uVar3 = 0;
    }
    iVar1 = FUN_0c323d18(uVar3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = FUN_0c3413d0(3);
    if (iVar4 != 0) {
      FUN_0c06b0e8(3,0x2c6f983a,0x2c6fc6aa,iVar1);
    }
  }
  return 0xffffffff;
}


