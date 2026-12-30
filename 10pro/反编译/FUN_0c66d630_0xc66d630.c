// FUN_0c66d630 @ 0xc66d630  (thumb)

void FUN_0c66d630(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  
  if (param_1 == 0) {
    if (bRam201287f3 == 0) {
      return;
    }
LAB_0c66d658:
    param_1 = FUN_0c660abc(0x20128768);
    if (param_1 == 0) goto LAB_0c66d6e0;
  }
  else {
    uVar3 = uRam20128770;
    if ((uRam20128770 != 0) || (uVar3 = (ushort)bRam201287f3, uVar3 == 0)) {
      FUN_0c660a2c(0x20128768,param_1,param_3,uVar3,param_4);
      if (bRam201287f3 == 0) {
        return;
      }
      goto LAB_0c66d658;
    }
  }
  iVar2 = *(ushort *)(param_1 + 4) + 8;
  uRam20128758 = *(ushort *)(param_1 + iVar2);
  iVar2 = param_1 + iVar2;
  cRam20128760 = *(char *)(iVar2 + 2);
  if (iRam2012875c != 0) {
    FUN_0c6608d8();
    iRam2012875c = 0;
  }
  if (cRam20128760 != '\0') {
    iRam2012875c = FUN_0c660614(cRam20128760);
    func_0x0c4c8db0(iRam2012875c,iVar2 + 3,cRam20128760);
  }
  if (*(short *)(param_1 + 6) == 1) {
    uRam20128764 = *(undefined4 *)(param_1 + 8);
  }
  else if (*(short *)(param_1 + 6) == 2) {
    uRam20128764 = *(undefined4 *)(param_1 + 8);
    uRam2012883c = uRam20128758 & 0x3f0f;
    uRam201286e0 = 1;
  }
  bRam201287f3 = bRam201287f3 - 1;
  (**(code **)(iRam201287f8 + 0x18))
            (*(undefined2 *)(param_1 + 2),*(ushort *)(param_1 + 4) + 8 + param_1);
  FUN_0c6608d8(param_1);
  FUN_0c66e8e8(0x201287b8,0,uRam201287f0);
LAB_0c66d6e0:
  uVar3 = uRam20128624;
  if ((bRam201287f3 == 1) && ((int)((uint)uRam20128624 << 0x1b) < 0)) {
    bVar1 = (byte)uRam20128624;
    if ((uRam20128624 & 0x40) == 0) {
      uVar3 = uRam20128624 & 0xffef;
      if ((int)((uint)uRam20128624 << 0x18) < 0) {
        uRam20128624 = uRam20128624 & 0xff6f | 0x20;
        bRam201287f3 = bVar1 & 0x40;
        return;
      }
    }
    else {
      uRam20128624 = uRam20128624 & 0xffef;
      iVar2 = (**(code **)(iRam201287f8 + 0x20))();
      if (iVar2 == 0) {
        uRam20128624 = uRam20128624 & 0xffbf;
        FUN_0c66bb68(*puRam201286fc,puRam201286fc + 1);
        if (puRam20128700 != (undefined1 *)0x0) {
          FUN_0c6608d8();
        }
        puRam20128700 = puRam201286fc;
        puRam201286fc = (undefined1 *)0x0;
        return;
      }
      bRam201287f3 = 0;
      uVar3 = uRam20128624 | 0x20;
    }
  }
  uRam20128624 = uVar3;
  return;
}


