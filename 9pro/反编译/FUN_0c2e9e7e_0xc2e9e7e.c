//  @ 0xc2e9e7e  (thumb)

void FUN_0c2e9e7e(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int *piVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ebc33);
    return;
  }
  pcVar12 = *(char **)(param_1 + 0x18);
  if (*pcVar12 != '\x05') {
    func_0x0c064b8a(0x2c6e9eb6,0x1fc,0);
  }
  bVar2 = pcVar12[4];
  pcVar11 = pcVar12 + 4;
  bVar9 = bVar2 >> 4;
  if (bVar9 == 2) {
    func_0x0c06b0e8(6,0x2c6ea350,0x2c6e919f,0x2c6ebc33);
    if (*(int *)(pcVar12 + 0x1c) != 0) {
      func_0x0c232a8c(pcVar11);
      return;
    }
    uVar4 = 3;
    uVar10 = 0x2c6ebc33;
    uVar8 = 0x2c6e919f;
    uVar7 = 0x2c6ea385;
  }
  else {
    if (bVar9 != 3) {
      if (bVar9 != 1) {
        return;
      }
      func_0x0c2963e4(pcVar11);
      return;
    }
    bVar9 = bVar2 & 0xf;
    if (bVar9 != 2) {
      if ((bVar2 & 0xf) != 0) {
        if (bVar9 == 5) {
          func_0x0c29615c(pcVar11);
          return;
        }
        if (bVar9 != 4) {
          return;
        }
        func_0x0c06b0e8(6,0x2c6ea3bf,0x2c69cf80,0x2c6ebf11);
        if (pcVar12[0x15] != '\0') {
          func_0x0c223e6c();
          return;
        }
        pcVar12 = pcVar12 + 5;
        if (piRam200cb3e4 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c69d0a1,0x2c69cf80,0x2c6a0e15);
          func_0x0c06b0e8(3,0x2c69fb5d,0x2c69cf80,0x2c6ebf11);
          uVar7 = 2;
        }
        else {
          iVar6 = func_0x0c436b78(piRam200cb3e4 + 0xe,pcVar12);
          piVar3 = piRam200cb3e4;
          if (iVar6 != 0) {
            if (piRam200cb3e4 == (int *)0x0) {
              func_0x0c06b0e8(3,0x2c69d0a1,0x2c69cf80,0x2c6ebb55);
            }
            else {
              if (piRam200cb3dc == (int *)0x0) {
                piRam200cb3dc = piRam200cb3e4;
                *piRam200cb3e4 = (int)piRam200cb3e4;
                piVar3[1] = 0;
                piRam200cb3e0 = piRam200cb3dc;
                func_0x0c223ea4();
                uRam200cb070 = 4;
              }
              else {
                *piRam200cb3e4 = *piRam200cb3dc;
                piRam200cb3e4[1] = (int)piRam200cb3dc;
                *piRam200cb3dc = (int)piRam200cb3e4;
                piRam200cb3dc = piRam200cb3e4;
              }
              piRam200cb3e4 = (int *)0x0;
              iRam200cb104 = iRam200cb104 + 1;
            }
            func_0x0c2257d0();
            func_0x0c2256d8();
            func_0x0c227888(0,pcVar12);
            func_0x0c227e0c(2);
            return;
          }
          func_0x0c06b0e8(3,0x2c6ea3dc,0x2c69cf80,0x2c6ebf11);
          func_0x0c223e6c();
          uVar7 = 1;
        }
        func_0x0c227888(uVar7,pcVar12);
        return;
      }
      if (cRam200ceb48 != '\0') {
        func_0x0c29888c(pcVar11);
        return;
      }
      if ((iRam200ceb3c != 0) && (iRam200ceb38 != 0)) {
        return;
      }
      func_0x0c298fa4(pcVar11);
      return;
    }
    if (iRam200cb81c == 0) {
      uVar10 = 0x2c6ebffd;
      uVar8 = 0x2c6b1b91;
      uVar7 = 0x2c6ea39b;
      uVar4 = 3;
    }
    else {
      if (pcVar12[0x15] != '\0') {
        return;
      }
      func_0x0c0675c0(unaff_r7 + 8,0x2c675abc,0x80);
      do {
        pcVar11 = pcVar11 + 1;
        func_0x0c068350(unaff_r7 + 4,3,0x2c68e3f0,*pcVar11);
        func_0x0c0665b6(unaff_r7 + 8,unaff_r7 + 4);
      } while (pcVar11 != pcVar12 + 0x14);
      puVar5 = (undefined4 *)func_0x0c071170(0x40);
      if (puVar5 != (undefined4 *)0x0) {
        uVar7 = func_0x0c06756c(unaff_r7 + 8);
        *puVar5 = uVar7;
        func_0x0c09996e(0x200c9560);
        iVar6 = func_0x0c099838(uRam200c8d8c,puVar5,&UNK_0c2a9269,&UNK_0c2ace9d);
        if (iVar6 == 0) {
          return;
        }
        func_0x0c06b0e8(6,0x2c6a03ec,0x2c6b1b91,0x2c6ebfe6);
        func_0x0c1d8498(puVar5);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2e9f80);
        (*pcVar1)();
      }
      uVar4 = 6;
      uVar10 = 0x2c6ebfe6;
      uVar8 = 0x2c6b1b91;
      uVar7 = 0x2c6a03cf;
    }
  }
  func_0x0c06b0e8(uVar4,uVar7,uVar8,uVar10);
  return;
}


