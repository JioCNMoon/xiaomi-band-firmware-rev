// FUN_0c9c86a8 @ 0xc9c86a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9c86a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = unaff_r7[0x4e];
  uVar5 = unaff_r7[0x4f];
  if (param_4 == 0) {
    FUN_0c130d20(3,0x2ccb26dc,0x2cb8991c,0x2cdbdb78);
  }
  else {
    iVar1 = FUN_0c9d54c4(param_4,uVar4,uVar5);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb2700,0x2cb8991c,0x2cdbdb78);
    }
    else {
      FUN_0c9bc404(param_2,unaff_r7 + 4,0x100);
      FUN_0c130a40(unaff_r7 + 4,0x2cb47aa8,0x100);
      FUN_0c130a40(unaff_r7 + 4,*(undefined4 *)(iVar1 + 0x10),0x100);
      uVar2 = func_0x0ca00138(unaff_r7 + 4);
      iVar3 = func_0x0ca00a48(uVar2,0x2cb89a74);
      if (iVar3 == 0) {
        iVar3 = func_0x0ca00710(0x2cdbdb8c,param_1);
        func_0x0ca000b8(iVar3,0);
        func_0x0ca00200(iVar3);
        func_0x0ca003b0(iVar3,0x200007d1);
        func_0x0ca000c0(iVar3,0x4000);
        *(undefined2 *)(iVar3 + 0x50) = 0x100;
        *(undefined4 *)(iVar3 + 0x3c) = uVar4;
        *(undefined4 *)(iVar3 + 0x40) = uVar5;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        *(int *)(iVar3 + 0x44) = param_4;
        *(int *)(iVar3 + 0x4c) = iVar1;
        *(undefined4 *)(iVar3 + 0x38) = param_3;
        uVar4 = func_0x0ca01348(iVar3,0);
        *(undefined4 *)(iVar3 + 0x54) = uVar4;
        func_0x0ca00200();
        func_0x0ca003b0(*(undefined4 *)(iVar3 + 0x54),0x200007d1);
        func_0x0ca000c0(*(undefined4 *)(iVar3 + 0x54),0x4000);
        uVar4 = uRam20125700;
        unaff_r7[1] = _FUN_0c9c8830;
        unaff_r7[2] = &UNK_0ca88645;
        uVar5 = *(undefined4 *)(iVar3 + 0x54);
        unaff_r7[3] = param_3;
        *unaff_r7 = uVar5;
        iVar1 = FUN_0c9f2fc0(uVar4,unaff_r7 + 4);
        *(int *)(iVar3 + 0x78) = iVar1;
        if (iVar1 == 0) {
          return iVar3;
        }
        FUN_0c9f30fc(iVar1,&UNK_0ca8862d);
        uVar4 = FUN_0c981450(0x3c,&UNK_0ca885d1,0,iVar3);
        *(undefined4 *)(iVar3 + 0x7c) = uVar4;
        uVar4 = func_0x0ca00e60(iVar3,0);
        *(undefined4 *)(iVar3 + 0x60) = uVar4;
        func_0x0ca000e8(uVar4,1,0,0);
        func_0x0ca000c0(*(undefined4 *)(iVar3 + 0x60),1);
        return iVar3;
      }
      uVar2 = func_0x0ca00138(unaff_r7 + 4);
      iVar1 = func_0x0ca00a48(uVar2,0x2ccb2728);
      if (iVar1 == 0) {
        uVar2 = 0x2ccb272c;
      }
      else {
        uVar2 = 0x2ccb2700;
      }
      FUN_0c130d20(3,uVar2,0x2cb8991c,0x2cdbdb78);
      FUN_0c9d54f4(param_4,uVar4,uVar5);
    }
  }
  return 0;
}


