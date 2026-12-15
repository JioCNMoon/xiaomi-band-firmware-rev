// FUN_0c32f478 @ 0xc32f478  (thumb)

int FUN_0c32f478(char *param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_2c;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if (param_2 != (byte *)0x0) {
      uVar4 = (uint)*param_2;
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      return -uVar4;
    }
    return 0;
  }
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return 1;
  }
  if (param_3 != 0) {
    param_1 = param_1 + 4;
    do {
      uVar4 = (uint)(byte)param_1[-4];
      uStack_2c = (uint)*param_2;
      if (uVar4 == 0) goto LAB_0c32f438;
      if (uStack_2c == 0) {
LAB_0c32f42e:
        uStack_2c = 0;
        if (uVar4 < 0xc0) {
LAB_0c32f438:
          iVar1 = FUN_0ca3e170(uVar4);
          if (iVar1 != 0) {
            uVar4 = FUN_0ca3e1b4(uVar4);
          }
LAB_0c32f440:
          if (0xbf < uStack_2c) goto LAB_0c32f444;
        }
        iVar1 = FUN_0ca3e170(uStack_2c);
        if (iVar1 != 0) {
          uStack_2c = FUN_0ca3e1b4(uStack_2c);
        }
LAB_0c32f444:
        return uVar4 - uStack_2c;
      }
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0ca3e170(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c32f2bc;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0ca3e1b4(uVar4);
          iVar1 = FUN_0ca3e170(uStack_2c);
          if (iVar1 == 0) goto LAB_0c32f2cc;
          goto LAB_0c32f2c6;
        }
        goto LAB_0c32f438;
      }
      if (uStack_2c < 0xc0) {
LAB_0c32f2bc:
        iVar1 = FUN_0ca3e170(uStack_2c);
        if (iVar1 != 0) {
LAB_0c32f2c6:
          uVar3 = FUN_0ca3e1b4(uStack_2c);
        }
      }
LAB_0c32f2cc:
      if (uVar3 != uVar2) {
LAB_0c32f472:
        if (uVar4 < 0xc0) goto LAB_0c32f438;
        goto LAB_0c32f440;
      }
      if (param_3 == 1) {
        return 0;
      }
      uVar4 = (uint)(byte)param_1[-3];
      uStack_2c = (uint)param_2[1];
      if (uVar4 == 0) goto LAB_0c32f438;
      if (uStack_2c == 0) goto LAB_0c32f42e;
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0ca3e170(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c32f326;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0ca3e1b4(uVar4);
          iVar1 = FUN_0ca3e170(uStack_2c);
          if (iVar1 == 0) goto LAB_0c32f336;
          goto LAB_0c32f330;
        }
        goto LAB_0c32f438;
      }
      if (uStack_2c < 0xc0) {
LAB_0c32f326:
        iVar1 = FUN_0ca3e170(uStack_2c);
        if (iVar1 != 0) {
LAB_0c32f330:
          uVar3 = FUN_0ca3e1b4(uStack_2c);
        }
      }
LAB_0c32f336:
      if (uVar3 != uVar2) goto LAB_0c32f472;
      if (param_3 == 2) {
        return 0;
      }
      uVar4 = (uint)(byte)param_1[-2];
      uStack_2c = (uint)param_2[2];
      if (uVar4 == 0) goto LAB_0c32f438;
      if (uStack_2c == 0) goto LAB_0c32f42e;
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0ca3e170(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c32f386;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0ca3e1b4(uVar4);
          iVar1 = FUN_0ca3e170(uStack_2c);
          if (iVar1 == 0) goto LAB_0c32f396;
          goto LAB_0c32f390;
        }
        goto LAB_0c32f438;
      }
      if (uStack_2c < 0xc0) {
LAB_0c32f386:
        iVar1 = FUN_0ca3e170(uStack_2c);
        if (iVar1 != 0) {
LAB_0c32f390:
          uVar3 = FUN_0ca3e1b4(uStack_2c);
        }
      }
LAB_0c32f396:
      if (uVar3 != uVar2) goto LAB_0c32f472;
      if (param_3 == 3) {
        return 0;
      }
      uVar4 = (uint)(byte)param_1[-1];
      uStack_2c = (uint)param_2[3];
      if (uVar4 == 0) goto LAB_0c32f438;
      if (uStack_2c == 0) goto LAB_0c32f42e;
      uVar3 = uStack_2c;
      uVar2 = uVar4;
      if (uVar4 < 0xc0) {
        iVar1 = FUN_0ca3e170(uVar4);
        if (iVar1 == 0) {
          if (uStack_2c < 0xc0) goto LAB_0c32f3e0;
        }
        else if (uStack_2c < 0xc0) {
          uVar2 = FUN_0ca3e1b4(uVar4);
          iVar1 = FUN_0ca3e170(uStack_2c);
          if (iVar1 == 0) goto LAB_0c32f3f0;
          goto LAB_0c32f3ea;
        }
        goto LAB_0c32f438;
      }
      if (uStack_2c < 0xc0) {
LAB_0c32f3e0:
        iVar1 = FUN_0ca3e170(uStack_2c);
        if (iVar1 != 0) {
LAB_0c32f3ea:
          uVar3 = FUN_0ca3e1b4(uStack_2c);
        }
      }
LAB_0c32f3f0:
      if (uVar3 != uVar2) goto LAB_0c32f472;
      param_3 = param_3 + -4;
      param_2 = param_2 + 4;
      param_1 = param_1 + 4;
    } while (param_3 != 0);
  }
  return 0;
}


