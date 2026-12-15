// FUN_0ca2ed14 @ 0xca2ed14  (thumb)

int FUN_0ca2ed14(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbStack_c4;
  char cStack_bd;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [8];
  int iStack_b0;
  byte bStack_a8;
  int iStack_98;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined1 uStack_60;
  int iStack_50;
  
  iVar4 = *(int *)(param_1 + 0x118);
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x11c) == 0) {
      iVar4 = 0;
      if (0 < param_3) {
        pbStack_c4 = (byte *)(param_2 + -1);
        iVar2 = *(int *)(param_1 + 0x114);
        do {
          if ((iVar2 < 0) || (*(int *)(param_1 + 200) <= iVar2)) {
            iVar2 = *(int *)(param_1 + 0x128);
            if (iVar2 < 0) {
              if (iRam200ee68c << 0x10 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa640,*(uint *)(param_1 + 0x120),
                             *(undefined4 *)(param_1 + 300));
                if (*(uint *)(param_1 + 0x120) < *(uint *)(param_1 + 0x134)) goto LAB_0ca2ee6e;
              }
              else {
                if (*(uint *)(param_1 + 0x134) <= *(uint *)(param_1 + 0x120)) goto LAB_0ca2ef20;
LAB_0ca2ee6e:
                uVar5 = *(uint *)(param_1 + 300);
                if (uVar5 <= *(uint *)(param_1 + 0x100)) {
                  while( true ) {
                    cStack_bd = '\0';
                    (**(code **)(param_1 + 0xa8))
                              (param_1,*(int *)(param_1 + 0xc) * uVar5 - *(int *)(param_1 + 0x108),0
                               ,&uStack_70);
                    if (iRam200ee68c << 0x10 < 0) {
                      FUN_0ca4ef40(6,0,0x2ccfa67c,uVar5,cStack_bd,uStack_6c,iStack_50,uStack_60);
                    }
                    if ((iStack_50 == 0x21) &&
                       ((**(code **)(param_1 + 0xac))
                                  (param_1,uVar5 - *(int *)(param_1 + 0x104),&cStack_bd,auStack_bc),
                       cStack_bd != '\t')) break;
                    uVar5 = uVar5 + 1;
                    if (*(uint *)(param_1 + 0x100) < uVar5) goto LAB_0ca2ef0e;
                  }
                  *(uint *)(param_1 + 300) = uStack_6c;
                  *(uint *)(param_1 + 0x128) = uVar5;
                  *(uint *)(*(int *)(param_1 + 0x130) + *(int *)(param_1 + 0x120) * 4) = uVar5;
                  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
                  if (iRam200ee68c << 0x10 < 0) {
                    FUN_0ca4ef40(6,0,0x2ccfa6d0,uVar5);
                    iVar3 = 0;
                    iVar2 = *(int *)(param_1 + 0x128);
                    *(undefined4 *)(param_1 + 0x124) = 0;
                    if (iVar2 < 0) {
                      return iVar4;
                    }
                  }
                  else {
                    iVar3 = 0;
                    iVar2 = *(int *)(param_1 + 0x128);
                    *(undefined4 *)(param_1 + 0x124) = 0;
                    if (iVar2 < 0) {
                      return iVar4;
                    }
                  }
                  goto LAB_0ca2ed90;
                }
              }
LAB_0ca2ef0e:
              if (iRam200ee68c << 0x10 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa6f0);
              }
LAB_0ca2ef20:
              *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
              *(undefined4 *)(param_1 + 300) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x124) = 0;
              return iVar4;
            }
            iVar3 = *(int *)(param_1 + 0x124);
LAB_0ca2ed90:
            *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
            (**(code **)(param_1 + 0xa8))
                      (param_1,(*(int *)(param_1 + 0xc) * iVar2 + iVar3) - *(int *)(param_1 + 0x108)
                       ,*(undefined4 *)(param_1 + 0x118),auStack_b8);
            iVar2 = *(uint *)(param_1 + 0x10c) + 1;
            if (iStack_b0 != iVar2) {
              return iVar4;
            }
            if (2 < bStack_a8) {
              return iVar4;
            }
            if (iStack_98 != 0x21) {
              return iVar4;
            }
            puVar6 = *(uint **)(param_1 + 0x118);
            uStack_64 = puVar6[3];
            uStack_70 = *puVar6;
            uStack_6c = puVar6[1];
            uStack_68 = puVar6[2];
            if (*(int *)(param_1 + 0xf8) != 0) {
              uStack_70 = uStack_70 << 0x18 | (uStack_70 >> 8 & 0xff) << 0x10 |
                          (uStack_70 >> 0x10 & 0xff) << 8 | uStack_70 >> 0x18;
              uStack_6c = uStack_6c << 0x18 | (uStack_6c >> 8 & 0xff) << 0x10 |
                          (uStack_6c >> 0x10 & 0xff) << 8 | uStack_6c >> 0x18;
              uStack_68 = uStack_68 << 0x18 | (uStack_68 >> 8 & 0xff) << 0x10 |
                          (uStack_68 >> 0x10 & 0xff) << 8 | uStack_68 >> 0x18;
              uStack_64 = uStack_64 << 0x18 | (uStack_64 >> 8 & 0xff) << 0x10 |
                          (uStack_64 >> 0x10 & 0xff) << 8 | uStack_64 >> 0x18;
            }
            *(undefined4 *)(param_1 + 0x114) = 0x10;
            if (uStack_70 != 8) {
              return iVar4;
            }
            if (*(uint *)(param_1 + 0x10c) != uStack_6c) {
              return iVar4;
            }
            if (uStack_68 != *(uint *)(param_1 + 0x138)) {
              return iVar4;
            }
            if (uStack_64 != *(uint *)(param_1 + 0x13c)) {
              return iVar4;
            }
            iVar3 = *(int *)(param_1 + 0x124) + 1;
            *(int *)(param_1 + 0x10c) = iVar2;
            *(int *)(param_1 + 0x124) = iVar3;
            if (*(int *)(param_1 + 0xc) <= iVar3) {
              *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
            }
            iVar2 = 0x10;
          }
          else {
            puVar6 = *(uint **)(param_1 + 0x118);
          }
          bVar1 = *(byte *)((int)puVar6 + iVar2);
          iVar4 = iVar4 + 1;
          pbStack_c4 = pbStack_c4 + 1;
          *pbStack_c4 = bVar1;
          *(uint *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + (uint)bVar1;
          bVar1 = *pbStack_c4;
          iVar2 = *(int *)(param_1 + 0x114) + 1;
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
          *(int *)(param_1 + 0x114) = iVar2;
          *(uint *)(param_1 + 0x13c) = *(uint *)(param_1 + 0x13c) ^ (uint)bVar1;
          if (param_3 == iVar4) {
            return iVar4;
          }
        } while( true );
      }
    }
    else {
      iVar4 = -1;
    }
  }
  return iVar4;
}


