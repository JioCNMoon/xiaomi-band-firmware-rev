// FUN_0c748918 @ 0xc748918  (thumb)

void FUN_0c748918(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam2010d0a8 != 0) {
    func_0x0c596e18(&uStack_80,0,0x58);
    FUN_0c7484f0(&uStack_80);
    uRam2010d100 = uStack_80;
    uRam2010d104 = uStack_7c;
    iRam2010d108 = iStack_78;
    uRam2010d10c = uStack_74;
    uRam2010d110 = uStack_70;
    uRam2010d114 = uStack_6c;
    uRam2010d118 = uStack_68;
    uRam2010d11c = uStack_64;
    uRam2010d120 = uStack_60;
    uRam2010d124 = uStack_5c;
    uRam2010d128 = uStack_58;
    uRam2010d0d4 = uStack_54;
    uRam2010d0d8 = uStack_50;
    iRam2010d0dc = iStack_4c;
    uRam2010d0e0 = uStack_48;
    uRam2010d0e4 = uStack_44;
    uRam2010d0e8 = uStack_40;
    uRam2010d0ec = uStack_3c;
    uRam2010d0f0 = uStack_38;
    uRam2010d0f4 = uStack_34;
    uRam2010d0f8 = uStack_30;
    uRam2010d0fc = uStack_2c;
  }
  uVar4 = 0;
  iVar1 = 0;
  FUN_0c748090();
  FUN_0c5f97ec(*puRam2010d08c,uRam2010d074);
  func_0x0c595c20(puRam2010d08c[1],uRam2010d070);
  puVar2 = (undefined4 *)0x2010d080;
  do {
    FUN_0c5f77bc(puRam2010d08c[iVar1 + 2],*puVar2);
    if (iVar1 == 0) {
      func_0x0c596ac8(puRam2010d08c[2],*puRam2010d08c,0xe,0,0x14);
      uVar4 = puRam2010d08c[2];
    }
    else {
      func_0x0c596ac8(puRam2010d08c[iVar1 + 2],uVar4,0xe,0,8);
      iVar3 = iRam2010d0dc;
      if (iVar1 != 1) {
        if (cRam2010d0d0 == '\x01') {
          iVar1 = iRam2010d108;
          if (iRam2010d108 < 0xc) {
            if (iRam2010d108 == 0) {
              iVar1 = 0xc;
            }
            uVar4 = 0x2cc870c0;
          }
          else {
            uVar4 = 0x2cc870d8;
            if (iRam2010d108 != 0xc) {
              iVar1 = iRam2010d108 + -0xc;
            }
          }
          uVar4 = FUN_0ca41974(uVar4);
          FUN_0ca468b8(0x2010d140,uVar4,iVar1,uRam2010d104);
          if (iVar3 < 0xc) {
            if (iVar3 == 0) {
              iVar3 = 0xc;
            }
            uVar4 = 0x2cc870c0;
          }
          else {
            uVar4 = 0x2cc870d8;
            if (iVar3 != 0xc) {
              iVar3 = iVar3 + -0xc;
            }
          }
          uVar4 = FUN_0ca41974(uVar4);
          FUN_0ca468b8(0x2010d12c,uVar4,iVar3,uRam2010d0d8);
        }
        else {
          FUN_0ca468b8(0x2010d140,0x2cc651a8,iRam2010d108,uRam2010d104);
          FUN_0ca468b8(0x2010d12c,0x2cc651a8,iRam2010d0dc,uRam2010d0d8);
        }
        FUN_0c5f77bc(puRam2010d08c[5],uRam2010d078);
        FUN_0c5f78b4(puRam2010d08c[5],0x2010d140);
        func_0x0c596ac8(puRam2010d08c[5],puRam2010d08c[4],0xe,0,0);
        FUN_0c5f77bc(puRam2010d08c[6],uRam2010d07c);
        FUN_0c5f78b4(puRam2010d08c[6],0x2010d12c);
        func_0x0c596ac8(puRam2010d08c[6],puRam2010d08c[5],0xe,0,0);
        return;
      }
      func_0x0c596ac8(puRam2010d08c[1],puRam2010d08c[3],0xe,0,0x14);
      uVar4 = puRam2010d08c[1];
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while( true );
}


