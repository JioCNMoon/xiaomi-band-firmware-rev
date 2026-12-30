// FUN_0c2d1730 @ 0xc2d1730  (thumb)

int FUN_0c2d1730(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_2c;
  
  if (param_3 != 0) {
    param_1 = param_1 + 4;
    do {
      uVar4 = (uint)*(byte *)(param_1 + -4);
      uStack_2c = (uint)*param_2;
      if (uVar4 == 0) goto LAB_0c2d1908;
      if (uStack_2c == 0) {
LAB_0c2d18fe:
        uStack_2c = 0;
        if (uVar4 < 0xc0) {
LAB_0c2d1908:
          iVar1 = FUN_0c1242e8(uVar4);
          if (iVar1 != 0) {
            uVar4 = FUN_0c12432c(uVar4);
          }
LAB_0c2d1910:
          if (0xbf < uStack_2c) goto LAB_0c2d1914;
        }
        iVar1 = FUN_0c1242e8(uStack_2c);
        if (iVar1 != 0) {
          uStack_2c = FUN_0c12432c(uStack_2c);
        }
LAB_0c2d1914:
        return uVar4 - uStack_2c;
      }
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0c1242e8(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c2d178c;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0c12432c(uVar4);
          iVar1 = FUN_0c1242e8(uStack_2c);
          if (iVar1 == 0) goto LAB_0c2d179c;
          goto LAB_0c2d1796;
        }
        goto LAB_0c2d1908;
      }
      if (uStack_2c < 0xc0) {
LAB_0c2d178c:
        iVar1 = FUN_0c1242e8(uStack_2c);
        if (iVar1 != 0) {
LAB_0c2d1796:
          uVar3 = FUN_0c12432c(uStack_2c);
        }
      }
LAB_0c2d179c:
      if (uVar3 != uVar2) {
LAB_0c2d1942:
        if (uVar4 < 0xc0) goto LAB_0c2d1908;
        goto LAB_0c2d1910;
      }
      if (param_3 == 1) {
        return 0;
      }
      uVar4 = (uint)*(byte *)(param_1 + -3);
      uStack_2c = (uint)param_2[1];
      if (uVar4 == 0) goto LAB_0c2d1908;
      if (uStack_2c == 0) goto LAB_0c2d18fe;
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0c1242e8(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c2d17f6;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0c12432c(uVar4);
          iVar1 = FUN_0c1242e8(uStack_2c);
          if (iVar1 == 0) goto LAB_0c2d1806;
          goto LAB_0c2d1800;
        }
        goto LAB_0c2d1908;
      }
      if (uStack_2c < 0xc0) {
LAB_0c2d17f6:
        iVar1 = FUN_0c1242e8(uStack_2c);
        if (iVar1 != 0) {
LAB_0c2d1800:
          uVar3 = FUN_0c12432c(uStack_2c);
        }
      }
LAB_0c2d1806:
      if (uVar3 != uVar2) goto LAB_0c2d1942;
      if (param_3 == 2) {
        return 0;
      }
      uVar4 = (uint)*(byte *)(param_1 + -2);
      uStack_2c = (uint)param_2[2];
      if (uVar4 == 0) goto LAB_0c2d1908;
      if (uStack_2c == 0) goto LAB_0c2d18fe;
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0c1242e8(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c2d1856;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0c12432c(uVar4);
          iVar1 = FUN_0c1242e8(uStack_2c);
          if (iVar1 == 0) goto LAB_0c2d1866;
          goto LAB_0c2d1860;
        }
        goto LAB_0c2d1908;
      }
      if (uStack_2c < 0xc0) {
LAB_0c2d1856:
        iVar1 = FUN_0c1242e8(uStack_2c);
        if (iVar1 != 0) {
LAB_0c2d1860:
          uVar3 = FUN_0c12432c(uStack_2c);
        }
      }
LAB_0c2d1866:
      if (uVar3 != uVar2) goto LAB_0c2d1942;
      if (param_3 == 3) {
        return 0;
      }
      uVar4 = (uint)*(byte *)(param_1 + -1);
      uStack_2c = (uint)param_2[3];
      if (uVar4 == 0) goto LAB_0c2d1908;
      if (uStack_2c == 0) goto LAB_0c2d18fe;
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0c1242e8(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c2d18b0;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0c12432c(uVar4);
          iVar1 = FUN_0c1242e8(uStack_2c);
          if (iVar1 == 0) goto LAB_0c2d18c0;
          goto LAB_0c2d18ba;
        }
        goto LAB_0c2d1908;
      }
      if (uStack_2c < 0xc0) {
LAB_0c2d18b0:
        iVar1 = FUN_0c1242e8(uStack_2c);
        if (iVar1 != 0) {
LAB_0c2d18ba:
          uVar3 = FUN_0c12432c(uStack_2c);
        }
      }
LAB_0c2d18c0:
      if (uVar3 != uVar2) goto LAB_0c2d1942;
      param_3 = param_3 + -4;
      param_2 = param_2 + 4;
      param_1 = param_1 + 4;
    } while (param_3 != 0);
  }
  return 0;
}


