//  @ 0xc2f88cc  (thumb)

uint FUN_0c2f88cc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint *unaff_r5;
  int iVar8;
  int iVar9;
  int unaff_r8;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iStack_50;
  uint *puStack_4c;
  int iStack_48;
  
  uVar12 = CONCAT44(param_2,param_1);
  if ((param_1 != 0) && (unaff_r8 = *(int *)(param_1 + 4), unaff_r8 != 0)) {
    param_4 = *(undefined4 **)(param_2 + 8);
    unaff_r5 = (uint *)*param_4;
    if (unaff_r5 != (uint *)0x0) goto LAB_0c2f88f2;
  }
  uVar5 = 0x24b;
LAB_0c2f88ec:
  uVar2 = 0x2c6ede94;
LAB_0c2f88ee:
  uVar12 = func_0x0c064b8a(uVar2,uVar5,0);
LAB_0c2f88f2:
  piVar6 = (int *)((ulonglong)uVar12 >> 0x20);
  if (piVar6[3] != 1) {
    return 0xffffff76;
  }
  if ((*piVar6 == 0) || (0xb < (uint)piVar6[1])) {
    uVar7 = *unaff_r5;
    if (0xf < uVar7) {
      if (*(char *)((int)uVar12 + 2) != '\0') {
        return 0xffffffa1;
      }
      uVar10 = param_4[1];
      if ((uVar10 < 0x10) || (uVar10 < uVar7)) goto LAB_0c2f8930;
      iStack_50 = unaff_r8;
      puStack_4c = unaff_r5;
      switch((short)unaff_r5[1]) {
      case 0x12:
        func_0x0c46a920();
        puVar4 = &UNK_0c3787e1;
        goto code_r0x0c2f8970;
      default:
        return 0xffffffda;
      case 0x14:
        if ((char)unaff_r5[4] == '\x02') {
          if (0x17 < uVar7) {
            uVar7 = func_0x0c428b54(&iStack_50,unaff_r5 + 6,uVar7 - 0x18);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            if ((*(byte *)((int)unaff_r5 + 0x11) < 0x21) && (iStack_48 != 0)) {
              func_0x0c46a920();
              iVar3 = FUN_0c2f78f0(unaff_r5[5]);
              if (iVar3 != 0) {
                *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iStack_48 + 4);
                uVar7 = (uint)*(byte *)((int)unaff_r5 + 0x11);
                if (uVar7 != 0) {
                  uVar7 = -1 << (0x20 - uVar7 & 0xff);
                  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18;
                }
                uVar5 = 0x14;
                *(uint *)(iVar3 + 0x2c) = uVar7;
                goto code_r0x0c2f8aec;
              }
              goto code_r0x0c2f8ac6;
            }
          }
          return 0xffffffea;
        }
        break;
      case 0x15:
        if ((char)unaff_r5[4] == '\x02') {
          if (uVar7 < 0x18) {
            return 0xffffffea;
          }
          uVar7 = func_0x0c428b54(&iStack_50,unaff_r5 + 6,uVar7 - 0x18);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          func_0x0c46a920();
          iVar3 = FUN_0c2f78f0(unaff_r5[5]);
          if (iVar3 != 0) {
            if ((iStack_48 != 0) && (*(int *)(iVar3 + 0x24) != *(int *)(iStack_48 + 4))) {
              FUN_0c2f76e4();
              return 0xffffff9d;
            }
            uVar5 = 0x15;
            *(undefined4 *)(iVar3 + 0x24) = 0;
code_r0x0c2f8aec:
            func_0x0c42dfb4(iVar3,uVar5);
            FUN_0c2f76e4();
            return uVar10;
          }
code_r0x0c2f8ac6:
          FUN_0c2f76e4();
          return 0xffffffed;
        }
        break;
      case 0x16:
        if ((char)unaff_r5[4] != '\x02') {
          return 0xffffff9f;
        }
        func_0x0c46a920();
        puVar4 = &UNK_0c378889;
code_r0x0c2f8970:
        uVar7 = FUN_0c2f61e8(puVar4,&iStack_50);
        FUN_0c2f76e4();
code_r0x0c2f8a72:
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        uVar7 = FUN_0c2f88ac(unaff_r8,unaff_r5);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        return uVar10;
      case 0x1a:
        if ((char)unaff_r5[4] != '\x02') {
          return 0xffffff9f;
        }
        uVar7 = FUN_0c2f76f4(&UNK_0c378801,&iStack_50);
        goto code_r0x0c2f8a72;
      case 0x1e:
        if ((char)unaff_r5[4] == '\x02') {
          iVar3 = func_0x0c071140(0x447);
          if (iVar3 == 0) {
            return 0xfffffff4;
          }
          func_0x0c4349f0(iVar3 + 4,unaff_r5,0x10);
          *(undefined4 *)(iVar3 + 4) = 0x443;
          iVar8 = 0;
          *(char *)(iVar3 + 0x14) = (char)unaff_r5[4];
          *(undefined2 *)(iVar3 + 0x20) = 0x424;
          func_0x0c46a920();
          lVar13 = func_0x0c03a90a();
          iVar9 = 0x200b3764;
          do {
            if ((*(int *)(iVar9 + -4) != 0) &&
               (lVar1 = lVar13 - *(longlong *)(iVar9 + 0xc),
               (uint)-(int)((ulonglong)lVar1 >> 0x20) < (uint)((uint)lVar1 < 0xb71b01))) {
              *(undefined4 *)(iVar3 + 0x24 + iVar8 * 0x42) = 2;
              iVar11 = iVar3 + 0x24 + iVar8 * 0x42;
              *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar9 + -4);
              func_0x0c4349f0(iVar11 + 0x12,iVar9,6);
              func_0x0c0669c8(iVar11 + 0x31,*(int *)(iVar9 + 0x14) + 4,0x11);
              iVar8 = iVar8 + 1;
            }
          } while ((iVar8 != 0x10) && (iVar9 = iVar9 + 0x20, iVar9 != 0x200b3964));
          FUN_0c2f76e4();
          if (iVar8 != 0x10) {
            iVar8 = iVar8 * 0x42;
            iVar9 = func_0x0c0710d4(iVar3,iVar8 + 0x27);
            if (iVar9 != 0) {
              iVar3 = iVar9;
            }
            *(int *)(iVar3 + 4) = iVar8 + 0x23;
            *(short *)(iVar3 + 0x20) = (short)iVar8 + 4;
          }
          FUN_0c2f87a0(unaff_r8,iVar3);
          return uVar10;
        }
      }
      return 0xffffff9f;
    }
    uVar5 = 0x26b;
  }
  else {
    uVar5 = 0x266;
  }
  goto LAB_0c2f88ec;
LAB_0c2f8930:
  uVar5 = 0x480;
  uVar2 = 0x2c6f0273;
  goto LAB_0c2f88ee;
}


