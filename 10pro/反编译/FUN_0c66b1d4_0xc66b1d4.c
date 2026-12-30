// FUN_0c66b1d4 @ 0xc66b1d4  (thumb)

void FUN_0c66b1d4(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_2 == 0) {
LAB_0c66b20c:
    if (param_1 == 3) {
LAB_0c66b25e:
      if (iRam20128514 == 2) {
        return;
      }
      if (iRam20128514 == 0xff) {
        return;
      }
      iRam20128514 = 2;
      if (iRam20128524 != 0) {
        FUN_0c6608d8();
      }
      func_0x0c4c8980(0x2012851c,0,0x108);
      goto joined_r0x0c66b28c;
    }
    if (3 < param_1) {
      if (param_1 != 0x22) {
        return;
      }
      if (iRam20128524 != 0) {
        FUN_0c6608d8();
      }
LAB_0c66b244:
      func_0x0c4c8980(0x2012851c,0,0x108);
      FUN_0c669910(0x22,0x2012851c);
      return;
    }
  }
  else {
    if (iRam20128524 != 0) {
      FUN_0c6608d8();
      iRam20128524 = 0;
    }
    func_0x0c4c8db0(0x2012851c,param_2,0x108);
    iRam20128524 = FUN_0c660614(uRam20128520);
    if (iRam20128524 != 0) {
      func_0x0c4c8db0(iRam20128524,*(undefined4 *)(param_2 + 8),uRam20128520);
      goto LAB_0c66b20c;
    }
    if (param_1 == 3) goto LAB_0c66b25e;
    if (3 < param_1) {
      if (param_1 != 0x22) {
        return;
      }
      goto LAB_0c66b244;
    }
  }
  if (param_1 == 1) {
    if ((bRam20127c58 & 0xfb) != 0) {
      return;
    }
    uStack_20 = uRam2cd501ec;
    uStack_1c = (undefined2)uRam2cd501f0;
    FUN_0c66c9b0(2,&uStack_20,&UNK_0c72b175);
    iRam20128514 = 1;
    return;
  }
  if (param_1 != 2) {
    return;
  }
joined_r0x0c66b28c:
  if ((bRam20127c58 != 0) && (iVar1 = FUN_0c6624ec(), iVar1 == 0)) {
    uRam20128518 = 1;
  }
  return;
}


