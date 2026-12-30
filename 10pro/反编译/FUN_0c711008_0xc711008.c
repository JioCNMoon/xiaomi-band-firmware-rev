// FUN_0c711008 @ 0xc711008  (thumb)

undefined4 FUN_0c711008(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  
  iVar2 = FUN_0c717e94();
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc20a2c);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc20af4,0x2cd9dc14,param_1);
    }
    return 0xffffffff;
  }
  FUN_0c642828(*(undefined4 *)(iVar2 + 0x50));
  cVar1 = *(char *)(iVar2 + 0x54);
  FUN_0c642850(*(undefined4 *)(iVar2 + 0x50));
  if (cVar1 == '\x11') {
    iVar2 = FUN_0c717e94();
    if (iVar2 == 0) {
      iVar2 = FUN_0c714708(0x2cc240a4);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc241e8,0x2cd9e750,param_1);
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x3c);
      iVar8 = iVar2 + 0x3c;
      if (iVar3 != 0) {
        iVar9 = FUN_0c710e70(iVar8);
        uVar6 = FUN_0c714708(0x2cc240a4);
        if (3 < uVar6) {
          FUN_0c6427d0(0x2cc24608,0x2cd9e750,iVar9,*(undefined1 *)(iVar3 + 0xfc),
                       *(undefined1 *)(iVar3 + 0xfd),*(undefined1 *)(iVar3 + 0xfe),
                       *(undefined1 *)(iVar3 + 0xff),*(undefined1 *)(iVar3 + 0x100),
                       *(undefined1 *)(iVar3 + 0x101));
        }
        if (iVar9 == 7) {
          FUN_0c710f40(iVar3,15000);
          piVar5 = (int *)TOUCH_DOUBLE_CLICK();
          if (piVar5 != (int *)0x0) {
            FUN_0c642150(*piVar5 + 2,0x10);
            uVar6 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar6) {
              FUN_0c6427f4(0x2cc24688,(undefined2 *)*piVar5 + 1,*(undefined2 *)*piVar5);
            }
            iRam201390e4 = FUN_0c64288c();
            func_0x0c4c8db0(auStack_40,*piVar5 + 2,0x10);
            func_0x0c4c8db0(auStack_30,iVar3 + 0xfc,6);
            FUN_0c642444(iVar3 + 0x102,0x10,auStack_40,0x16,auStack_40);
            uVar6 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar6) {
              iVar2 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar2 - iRam201390e4);
            }
            func_0x0c4c8db0(piVar5[1] + 2,auStack_40,0x20);
            uVar6 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar6) {
              FUN_0c6427f4(0x2cc246b0,(undefined2 *)piVar5[1] + 1,*(undefined2 *)piVar5[1]);
            }
            iRam201390e4 = FUN_0c64288c();
            FUN_0c642444(iVar3 + 0xdc,0x20,*(undefined2 **)(iVar3 + 0xb8) + 1,
                         **(undefined2 **)(iVar3 + 0xb8),piVar5[2] + 2);
            uVar6 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar6) {
              iVar2 = FUN_0c64288c();
              FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar2 - iRam201390e4);
            }
            uVar6 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar6) {
              FUN_0c6427f4(0x2cc246d4,*(undefined2 **)(iVar3 + 0xb8) + 1,
                           **(undefined2 **)(iVar3 + 0xb8));
            }
            uVar6 = FUN_0c714708(0x2cc240a4);
            if (4 < uVar6) {
              FUN_0c6427f4(0x2cc246f0,(undefined2 *)piVar5[2] + 1,*(undefined2 *)piVar5[2]);
            }
            if (*(int *)(iVar3 + 0xb8) != 0) {
              FUN_0c5f9cf0();
              *(undefined4 *)(iVar3 + 0xb8) = 0;
            }
            FUN_0c710448(param_1,0x13,0x10,piVar5);
            CHARGER(piVar5);
            FUN_0c710dc8(iVar8,8);
            return 0;
          }
          iVar9 = FUN_0c714708(0x2cc240a4);
          if (iVar9 != 0) {
            FUN_0c6427d0(0x2cc24650);
          }
          auStack_40[0] = 100;
          uVar7 = 0xfffffffe;
        }
        else {
          iVar4 = FUN_0c714708(0x2cc240a4);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc2424c,7,iVar9);
          }
          auStack_40[0] = 8;
          uVar7 = 0xffffffff;
        }
        FUN_0c710448(param_1,0x13,3,auStack_40);
        *(undefined1 *)(iVar2 + 0x5c) = 8;
        FUN_0c710edc(iVar8,4);
        FUN_0c710ea4(iVar8);
        FUN_0c710d6c(iVar8,0);
        if (*(int *)(iVar3 + 0xb8) == 0) {
          return uVar7;
        }
        FUN_0c5f9cf0();
        *(undefined4 *)(iVar3 + 0xb8) = 0;
        return uVar7;
      }
      iVar2 = FUN_0c714708(0x2cc240a4);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc240d8,0x3a6,param_1);
      }
    }
    return 0xffffffff;
  }
  if (cVar1 != '\x12') {
    iVar2 = FUN_0c714708(0x2cc20a2c);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_0c6427d0(0x2cc20b1c,cVar1,param_1);
    return 0xffffffff;
  }
  iVar2 = FUN_0c717e94();
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc24c84);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc24cd4,0x2cd9e7f8,param_1);
    }
    return 0xffffffff;
  }
  iVar9 = iVar2 + 0x3c;
  iVar8 = *(int *)(iVar2 + 0x3c);
  iVar3 = FUN_0c710e70(iVar9);
  if ((*(byte *)(iVar8 + 0x11c) & 0xfb) == 0) {
    if (iVar3 == 5) {
      FUN_0c710f40(iVar8,15000);
      piVar5 = (int *)TOUCH_SLIDE_UP();
      if (piVar5 != (int *)0x0) {
        iRam201390e8 = FUN_0c64288c();
        iVar2 = iVar8 + 0x18;
        FUN_0c642150(iVar2,0x10);
        func_0x0c4c8db0(auStack_40,iVar2,0x10);
        FUN_0c642444(iVar8 + 0x78,0x20,auStack_40,0x10,auStack_40);
        uVar6 = FUN_0c714708(0x2cc24c84);
        if (4 < uVar6) {
          iVar3 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc24ef0,0x2cc20e14,iVar3 - iRam201390e8);
        }
        uVar6 = FUN_0c714708(0x2cc24c84);
        if (4 < uVar6) {
          FUN_0c6427f4(0x2cb5e6d0,auStack_40,0x20);
        }
        func_0x0c4c8db0(*piVar5 + 2,iVar8 + 0x38,0x40);
        func_0x0c4c8db0(piVar5[1] + 2,iVar2,0x10);
        func_0x0c4c8db0(piVar5[2] + 2,auStack_40,0x20);
        FUN_0c710448(param_1,0x12,0x12,piVar5);
        UNSPECIFIED(piVar5);
        FUN_0c710dc8(iVar9,4);
        goto LAB_0c71b950;
      }
      iVar3 = FUN_0c714708(0x2cc24c84);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc24eac);
      }
      auStack_40[0] = 100;
      uVar7 = 0xfffffffe;
    }
    else {
      iVar4 = FUN_0c714708(0x2cc24c84);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc24d3c,5,iVar3);
      }
      auStack_40[0] = 8;
      uVar7 = 0xffffffff;
    }
    FUN_0c710448(param_1,0x12,3,auStack_40);
    *(undefined1 *)(iVar2 + 0x5c) = 8;
    FUN_0c710edc(iVar9,4);
    FUN_0c710ea4(iVar9);
    if (*(int *)(iVar8 + 0x118) != 0) {
      FUN_0c5f9cf0();
      *(undefined4 *)(iVar8 + 0x118) = 0;
      return uVar7;
    }
  }
  else {
LAB_0c71b950:
    uVar7 = 0;
  }
  return uVar7;
}


