// FUN_0c160dae @ 0xc160dae  (thumb)

undefined4 FUN_0c160dae(undefined4 param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  bRam200f7628 = param_4;
  iVar1 = FUN_0c160bfc(param_2);
  if (iVar1 == 24000) {
    iVar2 = 10;
  }
  else {
    iVar2 = 0x14;
  }
  if (param_3 <= iVar2) {
    iVar2 = param_3;
  }
  iVar1 = FUN_0c160720(&UNK_0c220d05,iVar1,iVar2,1,2);
  if (iVar1 == 0) {
    iVar5 = param_3 * (param_2 / 1000);
    iVar6 = iVar5 * 2;
    iVar1 = 100 - iVar2 * (100 / iVar2);
    if (iVar1 != 0) {
      iVar1 = iVar2;
    }
    uVar4 = (iVar1 + 100) / iVar2;
    uRam200f762c = (undefined1)uVar4;
    iRam200f7624 = iVar6;
    FUN_0c130d20(1,0x2cccbd99,uVar4 & 0xff,100,iVar2);
    uRam200f7620 = FUN_0c1607cc(iVar5 * 0x14);
    uVar3 = func_0x0c4c9470(param_1,param_2,param_3);
    bRam200f7628 = bRam200f7628 | 1;
    uRam200f762a = 1;
    uRam200f7630 = screen_init(iVar6);
    uRam200f7638 = FUN_0c1607a0(iVar6);
    FUN_0c12a25c(0x200f7608,0,0);
    FUN_0c130d20(1,0x2cccbdcc,0x2ccd3d97,0x25e);
  }
  else {
    FUN_0c130d20(1,0x2cccbd70,0x2ccd3d97,0x24c);
    uVar3 = 1;
  }
  return uVar3;
}


