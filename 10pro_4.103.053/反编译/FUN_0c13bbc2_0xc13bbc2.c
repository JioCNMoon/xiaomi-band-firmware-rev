// FUN_0c13bbc2 @ 0xc13bbc2  (thumb)

undefined4 FUN_0c13bbc2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  iVar1 = FUN_0c1150ac(param_1,1,uRam200ec8d6,0x7800,aiStack_1c);
  if ((aiStack_1c[0] == 0) && (iVar1 != 0)) {
    uVar2 = FUN_0c13bb60(param_2);
    FUN_0c1178e0(iVar1,0xfa2,uRam200ec8d4);
    FUN_0c1178e0(iVar1,0xfa8,0x44f);
    FUN_0c1178e0(iVar1,0xfa6,0);
    FUN_0c1178e0(iVar1,0xfb4,uRam200ec8d2);
    FUN_0c1178e0(iVar1,0xfaa,1);
    FUN_0c1178e0(iVar1,0xfac,0);
    FUN_0c1178e0(iVar1,0xfb6,1);
    FUN_0c1178e0(iVar1,0xfb0,0);
    FUN_0c1178e0(iVar1,0xfae,0);
    FUN_0c1178e0(iVar1,0xfb8,0xbb9);
    FUN_0c1178e0(iVar1,0xfc8,uVar2);
    uVar2 = 0;
    iRam20120634 = iVar1;
  }
  else {
    func_0x0c195d24(0x44,0x2ce14794,0x2ce1d867,0x7a,aiStack_1c[0],iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


