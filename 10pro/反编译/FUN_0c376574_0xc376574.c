// FUN_0c376574 @ 0xc376574  (thumb)

void FUN_0c376574(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 uStack_14d;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined3 uStack_133;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 auStack_104 [8];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined4 auStack_ca [6];
  undefined1 auStack_b2 [18];
  undefined1 auStack_a0 [132];
  
  iVar2 = FUN_0c13083c(param_2,param_3);
  if (iVar2 != 0) {
    uStack_14c = 0;
    func_0x0c4c8980(&uStack_130,0,0x29);
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = uStack_140 & 0xffffff00;
    uStack_14d = 0;
    func_0x0c4c8980(auStack_a0,0,0x80);
    FUN_0c12a8bc(auStack_a0,0x7f,0x2cb5c644,param_1,param_2);
    iVar2 = FUN_0c110a98(auStack_a0,0x403);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb72cc0,0x2cb72c78);
      if (iVar2 == -1) {
        return;
      }
    }
    else {
      iVar3 = FUN_0c11129c(iVar2,&uStack_14c);
      if (iVar3 == 4) {
        iVar3 = FUN_0c11129c(iVar2,&uStack_148,9);
        if (iVar3 == 9) {
          iVar3 = FUN_0c11129c(iVar2,&uStack_14d,1);
          if (iVar3 == 1) {
            uVar10 = FUN_0c11129c(iVar2,&uStack_130,0x29);
            if ((int)uVar10 == 0x29) {
              if ((uStack_148 & 0xff) == 0) {
                uStack_148 = CONCAT31(uStack_148._1_3_,1);
                iVar3 = FUN_0c110524(iVar2,(int)((ulonglong)uVar10 >> 0x20),0,0,0);
                if (iVar3 == -1) {
                  FUN_0c130d20(3,0x2cb72d24,0x2cb72c78);
                }
                else {
                  uStack_13c = uStack_148;
                  uStack_138 = uStack_144;
                  _uStack_134 = CONCAT31(uStack_133,(char)uStack_140);
                  auStack_104[0] = uStack_130;
                  auStack_104[1] = uStack_12c;
                  auStack_104[2] = uStack_128;
                  auStack_104[3] = uStack_124;
                  auStack_104[4] = uStack_120;
                  auStack_104[5] = uStack_11c;
                  auStack_104[6] = uStack_118;
                  auStack_104[7] = uStack_114;
                  uStack_e4 = uStack_110;
                  uStack_e0 = uStack_10c;
                  func_0x0c4c8980(&uStack_d8,0,0x37);
                  uStack_d8 = uStack_14c;
                  uStack_d4 = uStack_13c;
                  uStack_d0 = uStack_138;
                  uStack_cc = (char)_uStack_134;
                  puVar4 = auStack_ca;
                  puVar1 = auStack_104;
                  do {
                    puVar9 = puVar1;
                    puVar8 = puVar4;
                    uVar5 = puVar9[1];
                    uVar6 = puVar9[2];
                    uVar7 = puVar9[3];
                    *puVar8 = *puVar9;
                    puVar8[1] = uVar5;
                    puVar8[2] = uVar6;
                    puVar8[3] = uVar7;
                    puVar4 = puVar8 + 4;
                    puVar1 = puVar9 + 4;
                  } while (puVar9 + 4 != &uStack_e4);
                  uVar5 = puVar9[5];
                  puVar8[4] = puVar9[4];
                  puVar8[5] = uVar5;
                  *(undefined1 *)(puVar8 + 6) = *(undefined1 *)(puVar9 + 6);
                  iVar3 = FUN_0c112640(iVar2,&uStack_d8,0x37);
                  if (iVar3 == 0x37) {
                    FUN_0c130d20(6,0x2cb72d34,0x2cb72c78);
                  }
                  else {
                    puVar4 = (undefined4 *)FUN_0c1245bc();
                    FUN_0c130d20(3,0x2cb72d44,0x2cb72c78,*puVar4);
                  }
                }
              }
            }
            else {
              FUN_0c130d20(3,0x2cb72d0c,0x2cb72c78);
            }
          }
          else {
            FUN_0c130d20(3,0x2cb72cf8,0x2cb72c78);
          }
        }
        else {
          FUN_0c130d20(3,0x2cb72ce4,0x2cb72c78);
        }
      }
      else {
        FUN_0c130d20(3,0x2cb72cd0,0x2cb72c78);
      }
    }
    FUN_0c0f9e48(iVar2);
  }
  return;
}


