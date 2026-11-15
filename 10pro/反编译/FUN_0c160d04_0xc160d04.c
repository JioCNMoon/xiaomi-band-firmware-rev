// FUN_0c160d04 @ 0xc160d04  (FUN_0c3a2658)

undefined4 FUN_0c160d04(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (cRam200f762c == '\0') {
    if ((bRam200f7628 & 6) == 2) {
      if (cRam200f762a == '\x02') {
        param_2 = param_2 >> 1;
        for (iVar2 = 0; (int)param_2 >> 1 != iVar2; iVar2 = iVar2 + 1) {
          *(undefined2 *)(param_1 + iVar2 * 2) = *(undefined2 *)(param_1 + iVar2 * 4);
        }
      }
      iVar2 = iRam200f7620;
      if (iRam200f7620 != 0) {
        iVar1 = func_0x0c16094c(iRam200f7620);
        if (iVar1 != 0) {
          func_0x0c1608e4(iVar2,uRam200f7630,param_2);
        }
        iVar2 = FUN_0c16087c(iVar2,param_1,param_2);
        if (0 < iVar2) {
          func_0x0c1470d0(0x200f7614);
          return 0;
        }
      }
      uVar4 = 0x212;
      uVar3 = 0x2cccbd3c;
    }
    else {
      uVar4 = 0x208;
      uVar3 = 0x2cccbd14;
    }
    func_0x0c130d20(1,uVar3,0x2ccd3d80,uVar4,param_4);
  }
  else {
    func_0x0c130d20(1,0x2cccbcef,cRam200f762c,param_4,param_4);
    cRam200f762c = cRam200f762c + -1;
  }
  return 0;
}


