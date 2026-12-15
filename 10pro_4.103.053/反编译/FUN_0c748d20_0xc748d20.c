// FUN_0c748d20 @ 0xc748d20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c748d20(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 2) {
    return;
  }
  if (iRam2010d0a8 != 0) {
    func_0x0c596e18(&uStack_78,0,0x58);
    FUN_0c7484f0(&uStack_78);
    uRam2010d100 = uStack_78;
    uRam2010d104 = uStack_74;
    iRam2010d108 = iStack_70;
    uRam2010d10c = uStack_6c;
    uRam2010d110 = uStack_68;
    uRam2010d114 = uStack_64;
    uRam2010d118 = uStack_60;
    uRam2010d11c = uStack_5c;
    uRam2010d120 = uStack_58;
    uRam2010d124 = uStack_54;
    uRam2010d128 = uStack_50;
    uRam2010d0d4 = uStack_4c;
    uRam2010d0d8 = uStack_48;
    iRam2010d0dc = iStack_44;
    uRam2010d0e0 = uStack_40;
    uRam2010d0e4 = uStack_3c;
    uRam2010d0e8 = uStack_38;
    uRam2010d0ec = uStack_34;
    uRam2010d0f0 = uStack_30;
    uRam2010d0f4 = uStack_2c;
    uRam2010d0f8 = uStack_28;
    uRam2010d0fc = uStack_24;
  }
  FUN_0c748090();
  iVar4 = 0;
  puVar5 = (undefined4 *)0x2010d080;
  do {
    iVar3 = iVar4 + 2;
    iVar4 = iVar4 + 1;
    FUN_0c5f77bc(*(undefined4 *)(iRam2010d08c + iVar3 * 4),*puVar5);
    iVar3 = iRam2010d0dc;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 3);
  if (cRam2010d0d0 == '\x01') {
    iVar4 = iRam2010d108;
    if (iRam2010d108 < 0xc) {
      if (iRam2010d108 == 0) {
        iVar4 = 0xc;
      }
      uVar1 = 0x2cc870c0;
    }
    else {
      uVar1 = 0x2cc870d8;
      if (iRam2010d108 != 0xc) {
        iVar4 = iRam2010d108 + -0xc;
      }
    }
    uVar1 = FUN_0ca41974(uVar1);
    FUN_0ca468b8(0x2010d140,uVar1,iVar4,uRam2010d104);
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        iVar3 = 0xc;
      }
      uVar1 = 0x2cc870c0;
    }
    else {
      uVar1 = 0x2cc870d8;
      if (iVar3 != 0xc) {
        iVar3 = iVar3 + -0xc;
      }
    }
    uVar1 = FUN_0ca41974(uVar1);
    FUN_0ca468b8(0x2010d12c,uVar1,iVar3,uRam2010d0d8);
  }
  else {
    FUN_0ca468b8(0x2010d140,0x2cc651a8,iRam2010d108,uRam2010d104);
    FUN_0ca468b8(0x2010d12c,0x2cc651a8,iRam2010d0dc,uRam2010d0d8);
  }
  FUN_0c5f77bc(*(undefined4 *)(iRam2010d08c + 0x14),uRam2010d078);
  FUN_0c5f78b4(*(undefined4 *)(iRam2010d08c + 0x14),0x2010d140);
  FUN_0c5f77bc(*(undefined4 *)(iRam2010d08c + 0x18),uRam2010d07c);
  FUN_0c5f78b4(*(undefined4 *)(iRam2010d08c + 0x18),0x2010d12c);
  if ((iRam2010d0a8 == 0) || (puRam2010d0a0 == (undefined4 *)0x0)) {
LAB_0c748cfe:
    uRam2010d094 = 0;
  }
  else {
    (**(code **)(iRam2010d0a8 + 0xc))();
    iVar4 = func_0x0c596428(*puRam2010d0a0);
    if (iVar4 == 0) goto LAB_0c748cfe;
    if (iVar4 == 2) {
      iVar3 = 1;
      uRam2010d094 = (char)iVar4;
      goto LAB_0c748ce4;
    }
    if (iVar4 == 1) {
      iVar3 = 2;
      uRam2010d094 = (char)iVar4;
      goto LAB_0c748ce4;
    }
  }
  iVar3 = 0;
LAB_0c748ce4:
  iVar4 = FUN_0c5f7a38(*(undefined4 *)(iRam2010d08c + (iVar3 + 2) * 4));
  for (piVar2 = (int *)func_0x0c597308(*(undefined4 *)(iVar4 + 100)); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(*(undefined4 *)(iVar4 + 100),piVar2)) {
    iVar3 = *piVar2;
    if (iVar3 != iVar4) {
      func_0x0c595f40(iVar3,1);
    }
    else {
      func_0x0c595f40(iVar4,0);
    }
    func_0x0c596678(*piVar2,iVar3 == iVar4);
    func_0x0c596a48(*piVar2,0x21,0);
  }
  return;
}


