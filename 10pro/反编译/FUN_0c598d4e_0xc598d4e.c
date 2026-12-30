// FUN_0c598d4e @ 0xc598d4e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c598d4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char acStack_20 [12];
  
  uVar4 = param_4 >> 8 & 0xff;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  FUN_0c130d20(6,0x2cbe3d24,_FUN_0c598e9c,0x2cd3c7f4,uVar4,param_3);
  uVar1 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uVar4);
  FUN_0c12a8bc(0x2011ecb4,0x100,0x2cb945d4,uVar4,uVar1);
  uStack_24 = 0;
  uStack_28 = param_3;
  iVar2 = FUN_0c134990(&uStack_28);
  uVar1 = *(undefined4 *)(iVar2 + 4);
  iVar2 = *(int *)(iVar2 + 8);
  readjust_scroll(acStack_20,10);
  if (acStack_20[0] == '\x01') {
    if (iVar2 < 0xc) {
      uVar3 = 0x2cbe3d94;
      if (iVar2 == 0) {
        uVar3 = FUN_0c125c38(0x2cbe3d94);
        FUN_0c12a8bc(0x2011ebb4,0x100,uVar3,0xc,uVar1);
        goto LAB_0c598dd2;
      }
    }
    else {
      uVar3 = 0x2cbe3d74;
      if (iVar2 != 0xc) {
        iVar2 = iVar2 + -0xc;
      }
    }
  }
  else {
    uVar3 = 0x2cbe3d58;
  }
  uVar3 = FUN_0c125c38(uVar3);
  FUN_0c12a8bc(0x2011ebb4,0x100,uVar3,iVar2,uVar1);
LAB_0c598dd2:
  FUN_0c9dabbc(uRam2011edb8,uRam2011edbc,uRam2011edc0);
  func_0x0c4c9520(0x2011edb8,0,0x58);
  uVar5 = FUN_0c9da774(0x51,1,0);
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c9da790(0x2011edb8,uVar1,(int)uVar5,uVar1);
  FUN_0c9da7c0(0x2011edb8,0x2011ecb4);
  FUN_0c9da7d0(0x2011edb8,0x2011ebb4);
  uVar1 = FUN_0c125c38(0x2cbe3880);
  FUN_0c9da7b0(0x2011edb8,uVar1);
  FUN_0c9da7f0(0x2011edb8,0x2cbe2ea0);
  FUN_0c9da840(0x2011edb8,0xff4d63);
  FUN_0c9da810(0x2011edb8,_FUN_0c598ec8);
  FUN_0c9da858(0x2011edb8,0);
  FUN_0c9da878(0x2011edb8,&UNK_0c658a85);
  FUN_0c9da888(0x2011edb8,&UNK_0c6589a1);
  FUN_0c9da7e0(0x2011edb8,0x2cbe2ea0);
  FUN_0c9da820(0x2011edb8,1);
  FUN_0c9da898(0x2011edb8);
  return;
}


