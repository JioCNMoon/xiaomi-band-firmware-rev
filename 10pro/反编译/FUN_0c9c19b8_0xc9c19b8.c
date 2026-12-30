// FUN_0c9c19b8 @ 0xc9c19b8  (thumb)

undefined4 FUN_0c9c19b8(uint param_1,int param_2)

{
  short sVar1;
  int unaff_r4;
  uint uVar2;
  
  if (param_1 >> 0xc == 5) {
    uVar2 = param_1 & 0xfff8;
    if ((param_1 & 0xfffffff8) != 0x5110) {
      if (0x5110 < (param_1 & 0xfffffff8)) {
        if (uVar2 < 0x5229) {
          if ((uVar2 < 0x5210) && (uVar2 != 21000)) {
LAB_0c9c1a9e:
            FUN_0c130d20(3,0x2ccb196c,0x2cb8991c,0x2cdbcc34,uVar2);
            return 0;
          }
        }
        else if (0x18 < (uVar2 - 0x5230 & 0xffff)) goto LAB_0c9c1a9e;
        FUN_0c9c16cc(param_2,uVar2);
        switch(*(undefined2 *)(param_2 + 0x18)) {
        case 21000:
          break;
        default:
          FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbcbec,*(undefined2 *)(param_2 + 0x18));
          goto code_r0x0c9c1b74;
        case 0x5210:
          break;
        case 0x5218:
          break;
        case 0x5220:
          break;
        case 0x5228:
          break;
        case 0x5230:
          break;
        case 0x5238:
          if (fRam2013fe80 != 96.0 && fRam2013fe80 < 96.0 == NAN(fRam2013fe80)) {
            fRam2013fe80 = 96.0;
          }
          break;
        case 0x5240:
          break;
        case 0x5248:
        }
        FUN_0c9c1640(param_2);
code_r0x0c9c1b74:
        FUN_0c981584(0x3f,0,1);
        return 0;
      }
      if (uVar2 != 0x5108) goto LAB_0c9c1a9e;
    }
    FUN_0c9c16cc(param_2,uVar2);
    if (iRam200eb818 < 0) {
      FUN_0c9c1640(param_2);
      goto LAB_0c9c1af4;
    }
    sVar1 = *(short *)(param_2 + 0x18);
    if ((sVar1 != 0x5108) && (sVar1 != 0x5110)) {
      FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbcc24,sVar1);
      goto LAB_0c9c1af4;
    }
  }
  else {
    FUN_0c124180(0x2ccb1908,200,0);
    param_2 = unaff_r4;
  }
  FUN_0c9c1640(param_2);
LAB_0c9c1af4:
  FUN_0c981584(0x3d,0,1);
  return 0;
}


