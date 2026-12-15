// FUN_0c7b9fdc @ 0xc7b9fdc  (thumb)

void FUN_0c7b9fdc(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [32];
  byte *pbStack_50;
  
  piVar3 = (int *)FUN_0c7b0cb0();
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5464);
  }
  else if (*piVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5464);
  }
  else if (piVar3[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde5464);
  }
  else {
    func_0x0c596e18(auStack_70,0,0x48);
    puStack_78 = &UNK_0c7ba80d;
    uStack_74 = 0xc7b9ce9;
    pbStack_50 = param_2;
    if (((char)piVar3[2] == '\0') || (iVar5 = FUN_0c7b4c98(param_1,param_2), iVar5 != 0)) {
      if ((*(byte **)(param_2 + 0x38) != (byte *)0x0) &&
         (uVar10 = (uint)**(byte **)(param_2 + 0x38), uVar10 != 0)) {
        uVar9 = 0;
        *(undefined1 *)((int)piVar3 + 0xb9) = 0;
        FUN_0c7b806c(param_2);
        pbVar11 = *(byte **)(param_2 + 0x38);
        puStack_78 = &UNK_0c7ba80d;
        uStack_74 = 0xc7b9ce9;
        if (pbVar11 == (byte *)0x0) goto LAB_0c7ba170;
        do {
          uVar12 = (uint)*pbVar11;
          if (uVar12 != 0) {
            uVar8 = 0;
            uVar4 = 0;
            pbVar7 = pbVar11;
            do {
              while (pbVar1 = pbVar7 + 1, pbVar7 = pbVar7 + 0x11, *pbVar1 == 1) {
                if ((uVar9 & 0xff) == uVar4) {
                  if (pbVar11[uVar8 * 0x11 + 2] != 5) {
                    pbStack_50 = pbVar11 + uVar8 * 0x11 + 1;
                    FUN_0c894748(param_1,&puStack_78);
                    goto LAB_0c7ba15e;
                  }
                  FUN_0ca4ef40(6,0,0x2cc9c1e0,0x2cc93848,0x2cde5464);
                  goto LAB_0c7ba15e;
                }
                uVar8 = uVar8 + 1;
                uVar4 = uVar4 + 1 & 0xff;
                if (uVar12 == uVar8) goto LAB_0c7ba09e;
              }
              uVar8 = uVar8 + 1;
            } while (uVar12 != uVar8);
          }
LAB_0c7ba09e:
          FUN_0ca4ef40(6,0,0x2cc9c1a8,0x2cc93848,0x2cde541c);
          while( true ) {
            FUN_0ca4ef40(3,0,0x2cc9c1c0,0x2cc93848,0x2cde5464,uVar9);
LAB_0c7ba15e:
            uVar9 = uVar9 + 1;
            if (uVar10 == uVar9) goto LAB_0c7ba0bc;
            pbVar11 = *(byte **)(param_2 + 0x38);
            if (pbVar11 != (byte *)0x0) break;
LAB_0c7ba170:
            FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cde541c);
          }
        } while( true );
      }
      FUN_0ca4ef40(3,0,0x2cc9c17c,0x2cc93848,0x2cde5464);
    }
    else {
LAB_0c7ba0bc:
      iVar5 = FUN_0c899f14(param_1);
      if (0 < iVar5) {
        FUN_0c899f3c(param_1);
      }
      FUN_0c894cf0(param_1);
      func_0x0c5964a8(param_1,0xc7bbdd1);
      func_0x0c595e50(param_1,0xc7bbdd1,0);
      FUN_0c895cc8(param_1);
      bVar2 = FUN_0c899f14(param_1);
      if (1 < bVar2) {
        uVar6 = FUN_0c895424(param_1);
        FUN_0c885c28(uVar6,bVar2);
        FUN_0c885e8c(uVar6,1);
        FUN_0c88626c(uVar6,6);
        FUN_0c886028(uVar6,0);
        FUN_0c886488(uVar6,1);
        func_0x0c597290(uVar6,8,0xfffffffc,0);
        FUN_0c7ae51c(uVar6);
        return;
      }
    }
  }
  return;
}


