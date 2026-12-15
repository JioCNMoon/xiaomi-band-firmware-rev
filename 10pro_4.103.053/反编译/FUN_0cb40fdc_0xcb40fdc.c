// FUN_0cb40fdc @ 0xcb40fdc  (thumb)

undefined4 FUN_0cb40fdc(int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 uVar7;
  byte bStack_36;
  byte bStack_35;
  uint uStack_34;
  
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  uVar7 = 0;
  uVar6 = 0x2ee57f03;
LAB_0cb41008:
  do {
    if (uVar6 == 0xa778d4f2) {
      return uVar7;
    }
    if (uVar6 < 0xa778d4f3) {
      if (uVar6 != 0x2ee57f03) {
        if (uVar6 < 0x2ee57f04) {
          if (uVar6 != 0x1af6a005) {
            if (uVar6 < 0x1af6a006) {
              if (uVar6 == 0x8004301) {
                func_0x0cbbb388(unaff_r6,*param_1,param_1[1] << 2);
                uVar6 = 0x657e6d8c;
              }
              else if (uVar6 == 0x191e124b) {
                unaff_r6 = FUN_0cb4bbb8(uStack_34 << 2);
                unaff_r7 = uStack_34;
                uVar2 = uStack_34;
LAB_0cb410c4:
                uStack_34 = uVar2;
                uVar6 = 0xbce97ac5;
              }
            }
            else if (uVar6 == 0x1c28baf2) {
              unaff_r5 = (uint)(param_1[2] * 3) >> 1;
              uVar6 = 0xcea6a874;
            }
            else if (uVar6 == 0x2a341614) {
              uVar7 = 0;
              uVar6 = 0xa778d4f2;
            }
            goto LAB_0cb41008;
          }
        }
        else if (uVar6 != 0x6cea7dbf) {
          if (uVar6 < 0x6cea7dc0) {
            if (uVar6 == 0x657e6d8c) {
              uVar6 = 0xdb0ff0ff;
            }
            else if (uVar6 == 0x6cde25f5) {
              iVar5 = param_1[1];
              param_1[1] = iVar5 + 1;
              uVar7 = 1;
              *(undefined4 *)(*param_1 + iVar5 * 4) = param_2;
              uVar6 = 0xa778d4f2;
            }
          }
          else if (uVar6 == 0x8c9b31fb) {
            unaff_r5 = 0x20;
            uVar6 = 0xcea6a874;
          }
          goto LAB_0cb41008;
        }
        uVar6 = 0xebca5876;
        goto LAB_0cb41008;
      }
      uVar6 = 0x1af6a005;
      if (iVar3 != iVar4) {
        uVar6 = 0x6cde25f5;
      }
      goto LAB_0cb41008;
    }
    if (uVar6 != 0xd71f4925) {
      if (uVar6 < 0xd71f4926) {
        if (uVar6 == 0xcd5f17fe) goto LAB_0cb41168;
        if (0xcd5f17fe < uVar6) {
          uVar2 = unaff_r5;
          if (uVar6 == 0xcea6a874) goto LAB_0cb410c4;
          goto LAB_0cb41008;
        }
        if (uVar6 == 0xbce97ac5) {
          unaff_r6 = FUN_0cb4bbb8(uStack_34 << 2);
          bStack_36 = unaff_r6 == 0;
          unaff_r7 = uStack_34;
          uVar6 = 0xf42d84b0;
          goto LAB_0cb41008;
        }
        if (uVar6 != 0xca2cf70c) goto LAB_0cb41008;
        uVar2 = 0x1c28baf2;
        uVar6 = 0x8c9b31fb;
        bVar1 = bStack_35;
      }
      else {
        if (uVar6 == 0xebca5876) {
          iVar5 = param_1[2];
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          bStack_35 = (byte)iVar5;
          uVar6 = 0xca2cf70c;
          goto LAB_0cb41008;
        }
        if (uVar6 < 0xebca5877) {
          if (uVar6 == 0xdb0ff0ff) {
            FUN_0cb4bb34(*param_1);
            *param_1 = unaff_r6;
            param_1[2] = unaff_r7;
            uVar6 = 0x6cde25f5;
          }
          else if (uVar6 == 0xe710cc50) {
            if (param_1[1] == 0) {
              uVar6 = 0xdb0ff0ff;
            }
            else {
              uVar6 = 0xcd5f17fe;
            }
          }
          goto LAB_0cb41008;
        }
        if (uVar6 != 0xf42d84b0) goto LAB_0cb41008;
        uVar2 = 0x2a341614;
        uVar6 = 0xe710cc50;
        bVar1 = bStack_36;
      }
      if ((bVar1 & 1) != 0) {
        uVar6 = uVar2;
      }
      goto LAB_0cb41008;
    }
    func_0x0cbbb388(unaff_r6,*param_1,param_1[1] << 2);
LAB_0cb41168:
    uVar6 = 0x8004301;
  } while( true );
}


