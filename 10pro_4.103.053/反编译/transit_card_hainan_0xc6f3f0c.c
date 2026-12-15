// transit_card_hainan @ 0xc6f3f0c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f1d9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f4082: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f1d9e) */
/* WARNING: Removing unreachable block (ram,0x0c6f1dc8) */
/* WARNING: Removing unreachable block (ram,0x0c6f4086) */

void transit_card_hainan(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int *piVar7;
  uint uVar8;
  
  if ((1 < *(ushort *)(param_1 + 8) - 0xd) && (*(ushort *)(param_1 + 8) != 9)) {
    return;
  }
  iVar4 = func_0x0c597408(param_1);
  if (iVar4 == 0) {
    return;
  }
  if (piRam20109ae8 == (int *)0x0) {
    return;
  }
  uVar8 = *(uint *)(iVar4 + 0x20);
  if ((int)(uVar8 + 0x1e0) < 0 != SCARRY4(uVar8,0x1e0)) {
    uRam20109ae4 = uVar8;
    return;
  }
  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 == 0xe) {
    if (uVar8 < 0xfffffe21) {
      uRam20109ae4 = uVar8;
      return;
    }
    if ((int)(uVar8 - uRam20109ae4) < 0) {
      iVar4 = piRam20109ae8[0xc];
      if (iVar4 == 0) {
        uRam20109ae4 = uVar8;
        return;
      }
      if ((char)piRam20109ae8[0xe] == '\x04') {
        uRam20109ae4 = uVar8;
        return;
      }
      uVar6 = 4;
      iVar3 = 0x2cc76fe0;
    }
    else {
      if (uVar8 == uRam20109ae4) {
        uRam20109ae4 = uVar8;
        return;
      }
      iVar4 = piRam20109ae8[0xc];
      if (iVar4 == 0) {
        uRam20109ae4 = uVar8;
        return;
      }
      if ((char)piRam20109ae8[0xe] == '\b') {
        uRam20109ae4 = uVar8;
        return;
      }
      uVar6 = 8;
      iVar3 = 0x2cc77008;
    }
    uRam20109ae4 = uVar8;
    *(undefined1 *)(piRam20109ae8 + 0xe) = uVar6;
    goto SUB_0c5963e8;
  }
  if (sVar1 == 0xd) {
    if (uVar8 != 0) {
      if (uVar8 != 0xfffffe20) {
        uRam20109ae4 = uVar8;
        return;
      }
      uRam20109ae4 = uVar8;
      FUN_0ca4ef40(6,0,0x2cc77054,0x2cc0608c);
      if ((piRam20109ae8 != (int *)0x0) && (iVar4 = *piRam20109ae8, iVar4 != 0)) {
        (**(code **)(iVar4 + 0x44))(iVar4,0);
      }
      if ((char)piRam20109ae8[9] != '\0') {
        *(undefined1 *)(piRam20109ae8 + 9) = 0;
        uVar5 = func_0x0c596ed8(0xc6f17fd,1);
        func_0x0c597040(uVar5,1);
      }
      if (cRam20109ae0 != '\0') {
        cRam20109ae0 = '\0';
        FUN_0c90efc4(2);
      }
      func_0x0c595ea0(piRam20109ae8[5]);
      FUN_0c390d64(0xc6f2259,0);
      piVar7 = piRam20109ae8;
      if (piRam20109ae8[0xf] != 0) {
        FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c);
        func_0x0c597748(piRam20109ae8[0xf]);
        piVar7 = piRam20109ae8;
        piRam20109ae8[0xf] = 0;
      }
      if (*(char *)((int)piVar7 + 0x26) == '\0') {
        return;
      }
      *(undefined1 *)((int)piVar7 + 0x26) = 0;
      if ((piVar7[10] != 0) &&
         (func_0x0c595ea0(), piVar7 = piRam20109ae8, piRam20109ae8 == (int *)0x0)) {
        FUN_0ca4ef40(6,0,0x2cc76ab4,0x2cc0608c);
        return;
      }
      if (piVar7[4] == 0) {
        return;
      }
      FUN_0c6ff29c();
      FUN_0ca4ef40(6,0,0x2cc76ae8,0x2cc0608c);
      return;
    }
    uRam20109ae4 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc77034,0x2cc0608c);
    iVar4 = piRam20109ae8[0xc];
    if ((iVar4 == 0) || ((char)piRam20109ae8[0xe] == '\0')) {
      if (*(char *)((int)piRam20109ae8 + 0x26) == '\0') {
        if (piRam20109ae8[10] != 0) {
          func_0x0c595ea0();
        }
      }
      else {
        func_0x0c596470();
        func_0x0c596148(piRam20109ae8[10]);
      }
      FUN_0c390d64(0xc6f1955,0);
      FUN_0c390d64(0xc6f20dd,0);
      func_0x0c596470(piRam20109ae8[5]);
      func_0x0c596148(piRam20109ae8[5]);
      if (piRam20109ae8[0xf] != 0) {
        FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c);
        func_0x0c597748(piRam20109ae8[0xf]);
        piRam20109ae8[0xf] = 0;
      }
      cRam20109ae0 = 1;
      return;
    }
    *(undefined1 *)(piRam20109ae8 + 0xe) = 0;
    iVar3 = 0x2cc76bd8;
    goto SUB_0c5963e8;
  }
  if (sVar1 != 9) {
    uRam20109ae4 = uVar8;
    return;
  }
  if (uVar8 == 0xfffffe20) {
    uRam20109ae4 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc7708c,0x2cc0608c);
    if ((piRam20109ae8 == (int *)0x0) ||
       ((iVar4 = *piRam20109ae8, iVar4 != 0 &&
        ((**(code **)(iVar4 + 0x44))(iVar4,1), piRam20109ae8 == (int *)0x0)))) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = piRam20109ae8;
      if (piRam20109ae8[4] != 0) {
        FUN_0c6ff31c();
        uVar5 = 0x2cc76a30;
        goto LAB_0c6f4044;
      }
    }
  }
  else {
    if (uVar8 != 0) {
      uRam20109ae4 = uVar8;
      return;
    }
    uVar5 = 0x2cc770c4;
    uRam20109ae4 = uVar8;
LAB_0c6f4044:
    FUN_0ca4ef40(6,0,uVar5,0x2cc0608c);
    piVar7 = piRam20109ae8;
  }
  if (piVar7[0xf] != 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c);
  if (piRam20109ae8[6] != 0) {
    func_0x0c596cf0(piRam20109ae8[6],1);
  }
  iVar4 = FUN_0c6b54e4();
  if (iVar4 == 0) {
    FUN_0c6b54e4();
  }
  else {
    iVar3 = FUN_0c907a78();
    if (iVar3 == 0) {
      FUN_0ca4ef40(4,0,0x2cc76c04,0x2cc0608c);
      FUN_0c6b54e4();
    }
    else {
      iVar4 = FUN_0c88eb94(iVar4,0xf,iVar3);
      if (iVar4 == 1) {
        iVar4 = FUN_0c6b54e4();
        piVar7 = piRam20109ae8;
        if (iVar4 != 0) {
          iVar4 = func_0x0c5965a8();
          piVar2 = piRam20109ae8;
          piVar7[0xf] = iVar4;
          iVar4 = piVar2[0xf];
SUB_0c5963e8:
          (*(code *)0x1c0737f9)(iVar4,iVar3);
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc76c2c,0x2cc0608c);
        func_0x0c595e08(iVar3);
        FUN_0c907b98(iVar3);
        iVar4 = piRam20109ae8[6];
        goto joined_r0x0c6f1dd2;
      }
      FUN_0c907b98(iVar3);
      FUN_0c6b54e4();
    }
  }
  FUN_0ca4ef40(6,0,0x2cc76c2c,0x2cc0608c);
  iVar4 = piRam20109ae8[6];
joined_r0x0c6f1dd2:
  if (iVar4 != 0) {
    (*(code *)0x1c029345)(iVar4,1);
    return;
  }
  return;
}


