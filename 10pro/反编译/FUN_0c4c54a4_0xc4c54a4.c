// FUN_0c4c54a4 @ 0xc4c54a4  (thumb)

void FUN_0c4c54a4(char *param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cbb3dc8,0x2cb7aa24,0x2cd279d0);
    return;
  }
  uVar5 = uRam20114320;
  uVar1 = uRam20114324;
  if (*param_1 == '\x02') {
    iVar7 = *(int *)(param_1 + 4);
    if (iVar7 != iRam200d4920) {
      if (iVar7 == iRam200d4930) {
        iVar7 = 1;
        goto LAB_0c4c560e;
      }
      if (iVar7 == iRam200d4940) {
        iVar7 = 2;
        goto LAB_0c4c560e;
      }
      if (iVar7 == iRam200d4950) {
        iVar7 = 3;
        goto LAB_0c4c560e;
      }
      if (iVar7 == iRam200d4960) {
        iVar7 = 4;
        goto LAB_0c4c560e;
      }
      if (iVar7 == iRam200d4970) {
        iVar7 = 5;
        goto LAB_0c4c560e;
      }
      iVar11 = *(int *)(param_1 + 0x18);
      if (iVar11 == 0) goto LAB_0c4c54be;
      sVar10 = sRam200d491c;
      if (((sRam200d491c != 0x7e) && (sVar10 = sRam200d492c, sRam200d492c != 0x7e)) &&
         (sVar10 = sRam200d493c, sRam200d493c != 0x7e)) {
        sVar10 = 0x7e;
        goto LAB_0c4c556c;
      }
LAB_0c4c567c:
      if (*(short *)(param_2 + 8) == sVar10) {
        iVar7 = 0;
LAB_0c4c56d4:
        iVar12 = param_2 + 8 + iVar7 * 0x34;
        sVar6 = *(short *)(param_2 + 8 + iVar7 * 0x34);
        uVar4 = *(uint *)(iVar12 + 0x14);
        if (*(uint *)(param_1 + 0x1c) <= *(uint *)(iVar12 + 0x14)) {
          uVar4 = *(uint *)(param_1 + 0x1c);
        }
        if (((sVar6 == 0x7a) || (sVar6 == 0x7d)) || (sVar6 == 0x4d)) {
          uVar5 = *(undefined4 *)(iVar12 + 0x10);
        }
        else {
          uVar5 = *(undefined4 *)(iVar12 + 0x10);
          if ((*(char *)(iVar12 + 0x31) != '\0') &&
             (iVar7 = FUN_0c130b48(uVar5,iVar11,uVar4 & 0xffff), iVar7 == 0)) goto LAB_0c4c56c0;
        }
        *(undefined2 *)(iVar12 + 0x30) = 0x101;
        func_0x0c4c8db0(uVar5,*(undefined4 *)(param_1 + 0x18),uVar4 & 0xffff);
        if (sVar10 == 0x78) {
          iVar7 = *(int *)(param_1 + 0x18);
          uVar5 = *(undefined4 *)(iVar7 + 0x50);
          uVar2 = FUN_0c4ba58c(5);
          switch(uVar2) {
          case 0x80:
            uRam20114308 = uVar5;
            break;
          case 0x81:
            uRam2011430c = uVar5;
            break;
          case 0x82:
            uRam20114310 = uVar5;
            break;
          case 0x83:
            uRam20114314 = uVar5;
            break;
          case 0x84:
            uRam20114318 = uVar5;
          }
          uVar9 = *(undefined4 *)(iVar7 + 0x2c);
          uVar3 = FUN_0c4ba58c(5);
          uVar5 = uRam20114320;
          uVar1 = uRam20114324;
          if (((0x7f < uVar3) && (uVar5 = uVar9, uVar3 != 0x82)) &&
             ((uVar5 = uRam20114320, uVar1 = uVar9, uVar3 != 0x84 &&
              (uVar1 = uRam20114324, uVar3 == 0x80)))) {
            uRam2011431c = uVar9;
          }
        }
        else {
          uVar5 = uRam20114320;
          uVar1 = uRam20114324;
          if (sVar10 == 0x7d) {
            pcVar8 = *(char **)(param_1 + 0x18);
            if (*pcVar8 == '\x03') {
              FUN_0c9e447c(*(undefined4 *)(pcVar8 + 8),pcVar8[0x34],*(undefined4 *)(pcVar8 + 0x10),
                           *(undefined4 *)(pcVar8 + 0x14),*(undefined4 *)(pcVar8 + 0x18),
                           pcVar8 + 0x1c,pcVar8[0x34]);
              uVar5 = uRam20114320;
              uVar1 = uRam20114324;
            }
            else {
              FUN_0c130d20(3,0x2cbb3e40,0x2cb7aa24,0x2cd279a0,*pcVar8);
              uVar5 = uRam20114320;
              uVar1 = uRam20114324;
            }
          }
        }
      }
      else {
        if (*(short *)(param_2 + 0x3c) == sVar10) {
          iVar7 = 1;
          goto LAB_0c4c56d4;
        }
        iVar7 = 2;
        if (*(short *)(param_2 + 0x70) == sVar10) goto LAB_0c4c56d4;
        if (*(short *)(param_2 + 0xa4) == sVar10) {
          iVar7 = 3;
          goto LAB_0c4c56d4;
        }
        if (*(short *)(param_2 + 0xd8) == sVar10) {
          iVar7 = 4;
          goto LAB_0c4c56d4;
        }
        if (*(short *)(param_2 + 0x10c) == sVar10) {
          iVar7 = 5;
          goto LAB_0c4c56d4;
        }
        FUN_0c130d20(3,0x2cbb3e04,0x2cb7aa24,0x2cd2798c);
LAB_0c4c56c0:
        FUN_0c130d20(4,0x2cbb3e24,0x2cb7aa24,0x2cd279a0,sVar10);
        uVar5 = uRam20114320;
        uVar1 = uRam20114324;
      }
      goto LAB_0c4c54c0;
    }
    iVar7 = 0;
LAB_0c4c560e:
    iVar11 = *(int *)(param_1 + 0x18);
    sVar10 = *(short *)(iVar7 * 0x10 + 0x200d491c);
    if (iVar11 == 0) goto LAB_0c4c54c0;
    if (((sVar10 == sRam200d491c) || (sRam200d492c == sVar10)) || (sRam200d493c == sVar10)) {
LAB_0c4c5630:
      if (sVar10 == 0x49) {
        uVar4 = *(uint *)(iVar11 + 8);
      }
      else {
        if (sVar10 != 0x4d) goto LAB_0c4c567c;
        uRam201142f0 = *(undefined4 *)(iVar11 + 8);
        uRam201142f4 = *(undefined4 *)(iVar11 + 0xc);
        if (*(byte *)(iVar11 + 0x3d) == 0) {
          uRam2011449c = 1;
        }
        else {
          uVar4 = *(byte *)(iVar11 + 0x3d) - 1;
          uVar5 = uRam201142f4;
          if (1 < uVar4) {
            uVar5 = 2;
          }
          uRam2011449c = (undefined1)uVar5;
          if (uVar4 < 2) {
            uRam2011449c = 3;
          }
        }
        FUN_0c130d20(6,0x2cbb3de4,0x2cb7aa24,0x2cd279b8,*(undefined1 *)(iVar11 + 0x3c));
        uVar4 = (uint)*(byte *)(iVar11 + 0x3c);
      }
    }
    else {
LAB_0c4c556c:
      if (((sRam200d494c == sVar10) || (sRam200d495c == sVar10)) || (sRam200d496c == sVar10))
      goto LAB_0c4c5630;
      uVar4 = 0;
    }
    if (*(short *)(param_2 + 8) == sVar10) {
      iVar7 = 0;
LAB_0c4c55c0:
      iVar7 = param_2 + 8 + iVar7 * 0x34;
      *(uint *)(iVar7 + 0x10) = uVar4;
      *(undefined1 *)(iVar7 + 0x30) = 1;
      uVar5 = uRam20114320;
      uVar1 = uRam20114324;
      goto LAB_0c4c54c0;
    }
    sVar6 = *(short *)(param_2 + 0x3c);
    if (sVar6 == sVar10) {
      iVar7 = 1;
      goto LAB_0c4c55c0;
    }
    iVar7 = 2;
    if (*(short *)(param_2 + 0x70) == sVar10) goto LAB_0c4c55c0;
    if (*(short *)(param_2 + 0xa4) == sVar10) {
      iVar7 = 3;
      goto LAB_0c4c55c0;
    }
    if (*(short *)(param_2 + 0xd8) == sVar10) {
      iVar7 = 4;
      goto LAB_0c4c55c0;
    }
    if (*(short *)(param_2 + 0x10c) == sVar10) {
      iVar7 = 5;
      goto LAB_0c4c55c0;
    }
  }
  else {
LAB_0c4c54be:
    sVar10 = 0x7e;
LAB_0c4c54c0:
    uRam20114324 = uVar1;
    uRam20114320 = uVar5;
    if (*(short *)(param_2 + 8) == sVar10) {
      iVar7 = 0;
      goto LAB_0c4c55dc;
    }
    sVar6 = *(short *)(param_2 + 0x3c);
  }
  if (sVar6 == sVar10) {
    iVar7 = 1;
  }
  else if (*(short *)(param_2 + 0x70) == sVar10) {
    iVar7 = 2;
  }
  else if (*(short *)(param_2 + 0xa4) == sVar10) {
    iVar7 = 3;
  }
  else if (*(short *)(param_2 + 0xd8) == sVar10) {
    iVar7 = 4;
  }
  else {
    if (*(short *)(param_2 + 0x10c) != sVar10) {
      return;
    }
    iVar7 = 5;
  }
LAB_0c4c55dc:
  if (*(char *)(param_2 + iVar7 * 0x34 + 0x38) != '\0') {
    FUN_0c4c5148(param_2);
  }
  return;
}


