// FUN_0c66d0e0 @ 0xc66d0e0  (thumb)

void FUN_0c66d0e0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = uRam20128624;
  if (bRam201287f3 != 1) {
    FUN_0c66e908(0x201287b8);
    uRam20128764 = 0;
    bRam201287f3 = bRam201287f3 + 1;
    uVar1 = uRam20128624;
    if (bRam201287f3 != 0) {
      iVar2 = FUN_0c660abc(0x20128768);
      if (iVar2 != 0) {
        iVar3 = *(ushort *)(iVar2 + 4) + 8;
        uRam20128758 = *(ushort *)(iVar2 + iVar3);
        iVar3 = iVar2 + iVar3;
        cRam20128760 = *(char *)(iVar3 + 2);
        if (iRam2012875c != 0) {
          FUN_0c6608d8();
          iRam2012875c = 0;
        }
        if (cRam20128760 != '\0') {
          iRam2012875c = FUN_0c660614(cRam20128760);
          func_0x0c4c8db0(iRam2012875c,iVar3 + 3,cRam20128760);
        }
        if (*(short *)(iVar2 + 6) == 1) {
          uRam20128764 = *(undefined4 *)(iVar2 + 8);
        }
        else if (*(short *)(iVar2 + 6) == 2) {
          uRam20128764 = *(undefined4 *)(iVar2 + 8);
          uRam2012883c = uRam20128758 & 0x3f0f;
          uRam201286e0 = 1;
        }
        bRam201287f3 = bRam201287f3 - 1;
        (**(code **)(iRam201287f8 + 0x18))
                  (*(undefined2 *)(iVar2 + 2),*(ushort *)(iVar2 + 4) + 8 + iVar2);
        FUN_0c6608d8(iVar2);
        FUN_0c66e8e8(0x201287b8,0,uRam201287f0);
      }
      uVar1 = uRam20128624;
      if (bRam201287f3 == 1) {
        if ((int)((uint)uRam20128624 << 0x1b) < 0) {
          if ((uRam20128624 & 0x40) == 0) {
            uVar1 = uRam20128624 & 0xffef;
            if ((int)((uint)uRam20128624 << 0x18) < 0) {
              uVar1 = uRam20128624 & 0xff6f | 0x20;
              bRam201287f3 = (byte)uRam20128624 & 0x40;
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
              uVar1 = uRam20128624;
            }
            else {
              bRam201287f3 = 0;
              uVar1 = uRam20128624 | 0x20;
            }
          }
        }
      }
    }
  }
  uRam20128624 = uVar1;
  return;
}


