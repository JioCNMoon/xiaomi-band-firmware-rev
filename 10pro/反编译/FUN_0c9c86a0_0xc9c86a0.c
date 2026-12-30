// FUN_0c9c86a0 @ 0xc9c86a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9c86a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_4 == 0) {
    FUN_0c130d20(3,0x2ccb26dc,0x2cb8991c,0x2cdbdb78);
  }
  else {
    iVar1 = FUN_0c9d54c4(param_4,param_5,param_6);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb2700,0x2cb8991c,0x2cdbdb78);
    }
    else {
      FUN_0c9bc404(param_2,auStack_128,0x100);
      FUN_0c130a40(auStack_128,0x2cb47aa8,0x100);
      FUN_0c130a40(auStack_128,*(undefined4 *)(iVar1 + 0x10),0x100);
      uVar2 = func_0x0ca00138(auStack_128);
      iVar3 = func_0x0ca00a48(uVar2,0x2cb89a74);
      if (iVar3 == 0) {
        iVar3 = func_0x0ca00710(0x2cdbdb8c,param_1);
        func_0x0ca000b8(iVar3,0);
        func_0x0ca00200(iVar3);
        func_0x0ca003b0(iVar3,0x200007d1);
        func_0x0ca000c0(iVar3,0x4000);
        *(undefined2 *)(iVar3 + 0x50) = 0x100;
        *(undefined4 *)(iVar3 + 0x3c) = param_5;
        *(undefined4 *)(iVar3 + 0x40) = param_6;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        *(int *)(iVar3 + 0x44) = param_4;
        *(int *)(iVar3 + 0x4c) = iVar1;
        *(undefined4 *)(iVar3 + 0x38) = param_3;
        uVar2 = func_0x0ca01348(iVar3,0);
        *(undefined4 *)(iVar3 + 0x54) = uVar2;
        func_0x0ca00200();
        func_0x0ca003b0(*(undefined4 *)(iVar3 + 0x54),0x200007d1);
        func_0x0ca000c0(*(undefined4 *)(iVar3 + 0x54),0x4000);
        uStack_134 = _FUN_0c9c8830;
        puStack_130 = &UNK_0ca88645;
        uStack_138 = *(undefined4 *)(iVar3 + 0x54);
        uStack_12c = param_3;
        iVar1 = FUN_0c9f2fc0(uRam20125700,auStack_128,&uStack_138);
        *(int *)(iVar3 + 0x78) = iVar1;
        if (iVar1 == 0) {
          return iVar3;
        }
        FUN_0c9f30fc(iVar1,&UNK_0ca8862d);
        uVar2 = FUN_0c981450(0x3c,&UNK_0ca885d1,0,iVar3);
        *(undefined4 *)(iVar3 + 0x7c) = uVar2;
        uVar2 = func_0x0ca00e60(iVar3,0);
        *(undefined4 *)(iVar3 + 0x60) = uVar2;
        func_0x0ca000e8(uVar2,1,0,0);
        func_0x0ca000c0(*(undefined4 *)(iVar3 + 0x60),1);
        return iVar3;
      }
      uVar2 = func_0x0ca00138(auStack_128);
      iVar1 = func_0x0ca00a48(uVar2,0x2ccb2728);
      if (iVar1 == 0) {
        uVar2 = 0x2ccb272c;
      }
      else {
        uVar2 = 0x2ccb2700;
      }
      FUN_0c130d20(3,uVar2,0x2cb8991c,0x2cdbdb78);
      FUN_0c9d54f4(param_4,param_5,param_6);
    }
  }
  return 0;
}


