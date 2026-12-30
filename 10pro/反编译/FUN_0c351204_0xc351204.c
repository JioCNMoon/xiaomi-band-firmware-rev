// FUN_0c351204 @ 0xc351204  (thumb)

void FUN_0c351204(uint param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte bStack_dd;
  undefined1 auStack_dc [184];
  
  func_0x0c4c8980(auStack_dc,0,0xb4);
  FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e7fc,param_1);
  electronic(auStack_dc);
  if (param_1 == 1) {
    uVar5 = 1;
  }
  else {
    uVar5 = param_1 & 0xfffffffe;
  }
  bStack_dd = 0;
  uVar2 = FUN_0c34e390();
  if ((uVar5 & ~uVar2) != 0) {
    if (param_2 != 0) {
      func_0x0c4c8980(auStack_dc,0,0xb4);
      FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e834,param_1);
      electronic(auStack_dc);
      func_0x0c4c8980(auStack_dc,0,0xb4);
      func_0x0c4c8db0(auStack_dc,0x2cb6e870,0x43);
      electronic(auStack_dc);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    iVar3 = FUN_0c35076c(&bStack_dd,param_1,1);
    uVar5 = uRam20107b9c;
    cVar1 = cRam20107b88;
    if (iVar3 == 0) {
      func_0x0c4c8980(auStack_dc,0,0xb4);
      FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e8b4,uVar5);
      electronic(auStack_dc);
      FUN_0c351a14(0xffffffff,1);
      handball();
      draughts(0xf);
      bRam20107179 = bStack_dd;
      iVar3 = FUN_0c34eeb0((uint)bStack_dd * 8 + 0x2cd0b728);
      if (iVar3 != 0) {
        bRam20107179 = 0;
      }
      uVar5 = uVar5 & 1;
      uRam20107b9c = 0;
      func_0x0c4c8980(auStack_dc,0,0xb4);
      FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e8e0,uVar5);
      electronic(auStack_dc);
      if (uVar5 != 0) {
        func_0x0c4c8980(auStack_dc,0,0xb4);
        FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e910,cRam20107b88);
        electronic(auStack_dc);
        cRam20107b88 = cVar1;
        FUN_0c350048(0x2cd0b484);
        if (cRam20107b88 == '\x01') {
          FUN_0c34f2a8(1);
        }
        param_1 = param_1 | 1;
      }
      softball();
    }
    else {
      func_0x0c4c8980(auStack_dc,0,0xb4);
      FUN_0c12a8bc(auStack_dc,0xb4,0x2cb6e938,param_1);
      electronic(auStack_dc);
    }
  }
  piVar4 = (int *)0x2cd0b430;
  do {
    piVar4 = piVar4 + 1;
    if (*piVar4 != 0) {
      FUN_0c3501fc();
    }
  } while (piVar4 != (int *)0x2cd0b480);
  if (cRam20107180 == '\x01') {
    FUN_0c34f3d8(0x2cd0b434,param_1,uRam2010717c,uRam2010717a);
    softball();
  }
  FUN_0c351a14(param_1,0);
  return;
}


