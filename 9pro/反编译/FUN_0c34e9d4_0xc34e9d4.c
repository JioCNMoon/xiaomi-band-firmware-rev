//  @ 0xc34e9d4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c34e9d4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  undefined1 auStack_1b8 [4];
  int iStack_1b4;
  int aiStack_1ac [3];
  uint uStack_1a0;
  undefined1 auStack_198 [8];
  uint uStack_190;
  undefined4 uStack_188;
  int iStack_184;
  uint uStack_174;
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [4];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined1 auStack_15c [4];
  short asStack_158 [2];
  undefined1 auStack_154 [16];
  int iStack_144;
  int iStack_140;
  int aiStack_13c [5];
  uint auStack_128 [65];
  
  func_0x0c4349c0(&uStack_174,0,0x4c);
  cRam200d5751 = '\0';
  iVar1 = func_0x0c064cc0(2,&UNK_0c3ca319);
  if (iVar1 == -1) {
    piVar2 = (int *)func_0x0c064120();
    iVar1 = *piVar2;
LAB_0c34ea06:
    iVar1 = -iVar1;
  }
  else {
    iStack_184 = 0xfa;
    uStack_190 = 0;
    uStack_188 = 0;
    iVar1 = func_0x0c0656d4(0x2c706bf3,aiStack_1ac,&UNK_0c3ca2f9,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iStack_144 = func_0x0c42dee8(0x400);
    if (iStack_144 == -1) {
      piVar2 = (int *)func_0x0c064120();
      iVar1 = *piVar2;
      func_0x0c070790(aiStack_1ac[0]);
      if (0 < iVar1) goto LAB_0c34ea06;
    }
    else {
      func_0x0c0669b4(auStack_128,0x2c706bf3);
      iVar4 = func_0x0c434888(auStack_128);
      while (bVar8 = iVar1 != 0, iVar1 = iVar1 + -1, bVar8) {
        func_0x0c0669b4((int)auStack_128 + iVar4,*(int *)(aiStack_1ac[0] + iVar1 * 4) + 1);
        uVar3 = func_0x0c2fe30c(auStack_128,0x401);
        if ((int)uVar3 < 0) {
          func_0x0c064120();
        }
        else {
          aiStack_1ac[1] = 1;
          uStack_1a0 = uVar3;
          iVar5 = func_0x0c2fdce8(iStack_144,1,uVar3,aiStack_1ac + 1);
          if (iVar5 < 0) {
            func_0x0c064120();
            func_0x0c2fdba4(uVar3);
          }
          else {
            iVar5 = iStack_140 + 0xe;
            iStack_140 = iStack_140 + 1;
            (&uStack_174)[iVar5] = uVar3;
          }
        }
      }
    }
    iVar1 = iStack_140 * -0x10;
    while (cRam200d5751 == '\0') {
      iVar4 = func_0x0c2fdeb4(iStack_144,auStack_1b8 + iVar1,iStack_140,0xffffffff);
      puVar7 = auStack_1b8 + iVar1 + iVar4 * 0x10;
      for (; 0 < iVar4; iVar4 = iVar4 + -1) {
        if (*(int *)(puVar7 + -0x10) << 0x1f < 0) {
          uVar6 = *(undefined4 *)(puVar7 + -8);
          iVar5 = func_0x0c2ff458(uVar6,auStack_128,4);
          if (-1 < iVar5) {
            while (auStack_128[0] != 0) {
              if ((int)(auStack_128[0] << 0x1f) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe01,&uStack_174);
                if (iVar5 < 0) break;
                uStack_190 = uStack_174;
                if (1 < uStack_174) {
                  uStack_190 = 0;
                }
                auStack_128[0] = auStack_128[0] & 0xfffffffe;
              }
              else if ((int)(auStack_128[0] << 0x1e) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe02,auStack_170);
                if (iVar5 < 0) break;
                auStack_128[0] = auStack_128[0] & 0xfffffffd;
              }
              else if ((int)(auStack_128[0] << 0x1d) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe03,auStack_16c);
                if (iVar5 < 0) break;
                auStack_128[0] = auStack_128[0] & 0xfffffffb;
              }
              else if ((int)(auStack_128[0] << 0x1c) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe04,auStack_168);
                if (iVar5 < 0) break;
                auStack_128[0] = auStack_128[0] & 0xfffffff7;
              }
              else if ((int)(auStack_128[0] << 0x1b) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe05,auStack_164);
                if (iVar5 < 0) break;
                auStack_128[0] = auStack_128[0] & 0xffffffef;
              }
              else if ((int)(auStack_128[0] << 0x1a) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe07,&uStack_160);
                if (iVar5 < 0) break;
                uStack_188 = uStack_160;
                auStack_128[0] = auStack_128[0] & 0xffffffdf;
              }
              else if ((int)(auStack_128[0] << 0x19) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe09,auStack_15c);
                if (iVar5 < 0) break;
                auStack_128[0] = auStack_128[0] & 0xffffffbf;
              }
              else if ((int)(auStack_128[0] << 0x18) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe0a,asStack_158);
                if (iVar5 < 0) break;
                iStack_184 = (int)asStack_158[0];
                auStack_128[0] = auStack_128[0] & 0xffffff7f;
              }
              else if ((int)(auStack_128[0] << 0x17) < 0) {
                iVar5 = func_0x0c2fe1b4(uVar6,0xe10,auStack_154);
                if (iVar5 < 0) break;
                auStack_128[0] = auStack_128[0] & 0xfffffeff;
              }
            }
          }
          func_0x0c45c8b4(0x2c63c570,auStack_198,0);
        }
        puVar7 = puVar7 + -0x10;
      }
    }
    piVar2 = &iStack_140;
    for (iVar1 = 0; iVar1 < iStack_140; iVar1 = iVar1 + 1) {
      piVar2 = piVar2 + 1;
      iStack_1b4 = *piVar2;
      func_0x0c2fdce8(iStack_144,2,iStack_1b4,0);
      func_0x0c2fdba4(iStack_1b4);
    }
    func_0x0c2fdba4();
    iVar1 = 0;
  }
  return iVar1;
}


