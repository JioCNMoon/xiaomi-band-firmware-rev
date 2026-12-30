// FUN_0c115578 @ 0xc115578  (thumb)

int FUN_0c115578(int param_1,int param_2,int param_3)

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
  
  iVar4 = *(int *)(param_1 + 0x110);
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x114) == 0) {
      iVar4 = 0;
      if (0 < param_3) {
        pbStack_c4 = (byte *)(param_2 + -1);
        iVar2 = *(int *)(param_1 + 0x10c);
        do {
          if ((iVar2 < 0) || (*(int *)(param_1 + 0xc0) <= iVar2)) {
            iVar2 = *(int *)(param_1 + 0x120);
            if (iVar2 < 0) {
              if (iRam200c8568 << 0x10 < 0) {
                FUN_0c130d20(6,0x2cb277f0,*(uint *)(param_1 + 0x118),
                             *(undefined4 *)(param_1 + 0x124));
                if (*(uint *)(param_1 + 0x118) < *(uint *)(param_1 + 300)) goto LAB_0c1156d2;
              }
              else {
                if (*(uint *)(param_1 + 300) <= *(uint *)(param_1 + 0x118)) goto LAB_0c11577a;
LAB_0c1156d2:
                uVar5 = *(uint *)(param_1 + 0x124);
                if (uVar5 <= *(uint *)(param_1 + 0xf8)) {
                  while( true ) {
                    (**(code **)(param_1 + 0xa0))
                              (param_1,*(int *)(param_1 + 0xc) * uVar5 - *(int *)(param_1 + 0x100),0
                               ,&uStack_70);
                    if (iRam200c8568 << 0x10 < 0) {
                      FUN_0c130d20(6,0x2cb2782c,uVar5,cStack_bd,uStack_6c,iStack_50,uStack_60);
                    }
                    if ((iStack_50 == 0x21) &&
                       ((**(code **)(param_1 + 0xa4))
                                  (param_1,uVar5 - *(int *)(param_1 + 0xfc),&cStack_bd,auStack_bc),
                       cStack_bd != '\t')) break;
                    uVar5 = uVar5 + 1;
                    if (*(uint *)(param_1 + 0xf8) < uVar5) goto LAB_0c11576a;
                  }
                  *(uint *)(param_1 + 0x124) = uStack_6c;
                  *(uint *)(param_1 + 0x120) = uVar5;
                  *(uint *)(*(int *)(param_1 + 0x128) + *(int *)(param_1 + 0x118) * 4) = uVar5;
                  *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
                  if (iRam200c8568 << 0x10 < 0) {
                    FUN_0c130d20(6,0x2cb27880,uVar5);
                    iVar3 = 0;
                    iVar2 = *(int *)(param_1 + 0x120);
                    *(undefined4 *)(param_1 + 0x11c) = 0;
                    if (iVar2 < 0) {
                      return iVar4;
                    }
                  }
                  else {
                    iVar3 = 0;
                    iVar2 = *(int *)(param_1 + 0x120);
                    *(undefined4 *)(param_1 + 0x11c) = 0;
                    if (iVar2 < 0) {
                      return iVar4;
                    }
                  }
                  goto LAB_0c1155f4;
                }
              }
LAB_0c11576a:
              if (iRam200c8568 << 0x10 < 0) {
                FUN_0c130d20(6,0x2cb278a0);
              }
LAB_0c11577a:
              *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x11c) = 0;
              return iVar4;
            }
            iVar3 = *(int *)(param_1 + 0x11c);
LAB_0c1155f4:
            *(int *)(param_1 + 0xe40) = *(int *)(param_1 + 0xe40) + 1;
            (**(code **)(param_1 + 0xa0))
                      (param_1,(*(int *)(param_1 + 0xc) * iVar2 + iVar3) - *(int *)(param_1 + 0x100)
                       ,*(undefined4 *)(param_1 + 0x110),auStack_b8);
            iVar2 = *(uint *)(param_1 + 0x104) + 1;
            if (iStack_b0 != iVar2) {
              return iVar4;
            }
            if (2 < bStack_a8) {
              return iVar4;
            }
            if (iStack_98 != 0x21) {
              return iVar4;
            }
            puVar6 = *(uint **)(param_1 + 0x110);
            uStack_64 = puVar6[3];
            uStack_70 = *puVar6;
            uStack_6c = puVar6[1];
            uStack_68 = puVar6[2];
            if (*(int *)(param_1 + 0xf0) != 0) {
              uStack_70 = uStack_70 << 0x18 | (uStack_70 >> 8 & 0xff) << 0x10 |
                          (uStack_70 >> 0x10 & 0xff) << 8 | uStack_70 >> 0x18;
              uStack_6c = uStack_6c << 0x18 | (uStack_6c >> 8 & 0xff) << 0x10 |
                          (uStack_6c >> 0x10 & 0xff) << 8 | uStack_6c >> 0x18;
              uStack_68 = uStack_68 << 0x18 | (uStack_68 >> 8 & 0xff) << 0x10 |
                          (uStack_68 >> 0x10 & 0xff) << 8 | uStack_68 >> 0x18;
              uStack_64 = uStack_64 << 0x18 | (uStack_64 >> 8 & 0xff) << 0x10 |
                          (uStack_64 >> 0x10 & 0xff) << 8 | uStack_64 >> 0x18;
            }
            *(undefined4 *)(param_1 + 0x10c) = 0x10;
            if (uStack_70 != 8) {
              return iVar4;
            }
            if (*(uint *)(param_1 + 0x104) != uStack_6c) {
              return iVar4;
            }
            if (uStack_68 != *(uint *)(param_1 + 0x130)) {
              return iVar4;
            }
            if (uStack_64 != *(uint *)(param_1 + 0x134)) {
              return iVar4;
            }
            iVar3 = *(int *)(param_1 + 0x11c) + 1;
            *(int *)(param_1 + 0x104) = iVar2;
            *(int *)(param_1 + 0x11c) = iVar3;
            if (*(int *)(param_1 + 0xc) <= iVar3) {
              *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
            }
            iVar2 = 0x10;
          }
          else {
            puVar6 = *(uint **)(param_1 + 0x110);
          }
          bVar1 = *(byte *)((int)puVar6 + iVar2);
          iVar4 = iVar4 + 1;
          pbStack_c4 = pbStack_c4 + 1;
          *pbStack_c4 = bVar1;
          *(uint *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + (uint)bVar1;
          bVar1 = *pbStack_c4;
          iVar2 = *(int *)(param_1 + 0x10c) + 1;
          *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
          *(int *)(param_1 + 0x10c) = iVar2;
          *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) ^ (uint)bVar1;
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


