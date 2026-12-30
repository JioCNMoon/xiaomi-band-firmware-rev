// FUN_0c68ac08 @ 0xc68ac08  (thumb)

int FUN_0c68ac08(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 unaff_r4;
  int iVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  undefined4 in_lr;
  
  pcVar5 = *(char **)(param_1 + 0xc);
  if (*pcVar5 != 'T') {
    return 0;
  }
  switch(pcVar5[1]) {
  case 'n':
    *(char **)(param_1 + 0xc) = pcVar5 + 2;
    iVar4 = FUN_0c68a32c();
    if (iVar4 == 0) {
code_r0x0c68ac2e:
      *param_2 = 1;
LAB_0c68ac32:
      return 0;
    }
    uVar3 = 0x59;
    break;
  default:
    goto LAB_0c68ac32;
  case 'p':
    *(char **)(param_1 + 0xc) = pcVar5 + 2;
    iVar4 = FUN_0c68ac08(param_1,param_2);
    if (iVar4 == 0) goto code_r0x0c68ac2e;
    uVar3 = 0x5b;
    break;
  case 't':
    *(char **)(param_1 + 0xc) = pcVar5 + 2;
    iVar4 = FUN_0c68aca8(param_1,param_2);
    if ((iVar4 == 0) || (**(char **)(param_1 + 0xc) != 'E')) goto code_r0x0c68ac2e;
    uVar3 = 0x5a;
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    break;
  case 'y':
    uVar3 = 0x58;
    iVar4 = 0;
    *(char **)(param_1 + 0xc) = pcVar5 + 2;
  }
  uVar6 = 0;
  if (uVar3 < 0x32) {
    if (0x28 < uVar3) {
      switch(uVar3) {
      case 0x29:
      case 0x2e:
      case 0x2f:
        goto LAB_0c6899cc;
      case 0x2a:
      case 0x31:
        goto code_r0x0c6899ca;
      case 0x2b:
      case 0x2d:
        goto LAB_0c6899c8;
      default:
        goto LAB_0c6899fe;
      case 0x30:
        goto LAB_0c689a1a;
      }
    }
    if (uVar3 < 0xb) {
      if (4 < uVar3) {
        if (1 < uVar3 - 9) {
          return 0;
        }
        goto LAB_0c689a1a;
      }
    }
    else {
      uVar6 = 1 << (uVar3 - 0xb & 0xff);
      if ((uVar6 & 0x2f801ffe) != 0) {
LAB_0c689a1a:
        if (iVar4 == 0) {
          return 0;
        }
        goto LAB_0c6899cc;
      }
      if ((uVar6 & 0x3fc000) != 0) goto LAB_0c6899cc;
      if ((uVar6 & 0x400001) == 0) {
        return 0;
      }
    }
LAB_0c6899c8:
    if (iVar4 == 0) {
      return 0;
    }
code_r0x0c6899ca:
  }
  else {
    if (uVar3 < 0x50) {
      if (uVar3 < 0x34) {
        return 0;
      }
      uVar6 = 1 << (uVar3 - 0x34 & 0xff);
      if ((uVar6 & 0x1c71107) != 0) goto LAB_0c689a1a;
      if ((uVar6 & 0xa002ef8) != 0) goto LAB_0c6899c8;
      if (uVar3 != 0x4e) {
        return 0;
      }
    }
    else {
      pbVar8 = (byte *)0xc689a30;
      iVar7 = unaff_r5;
      iVar2 = unaff_r6;
      switch(uVar3) {
      case 0x52:
      case 0x56:
      case 0x57:
      case 0x59:
      case 0x5a:
      case 0x5b:
        uRam00000004 = (undefined2)unaff_r5;
code_r0x0c749a1c:
        if (*unaff_r9 != 0) {
          unaff_r5 = unaff_r5 - (uint)*(byte *)(unaff_r7 + 7);
          unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,iVar4,(uint)*(byte *)(unaff_r7 + 7),unaff_r4,
                                  iVar7,iVar2,in_lr);
code_r0x0c7499f4:
          iVar4 = *(byte *)(unaff_r7 + 7) + unaff_r8;
          unaff_r5 = unaff_r5 - iVar4;
          unaff_r6 = unaff_r6 + iVar4;
          pbVar8 = pbVar8 + iVar4;
          if (unaff_r5 == 0) {
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return 0;
          }
FUN_0c7499c8:
          uVar6 = (uint)*pbVar8;
FUN_0c7499ca:
          uVar6 = uVar6 >> 3;
FUN_0c7499cc:
          switch(uVar6) {
          case 0:
            goto code_r0x0c7499f4;
          case 1:
          case 2:
          case 3:
          case 5:
            unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,0,uVar6,unaff_r4,iVar7,iVar2,in_lr);
            if (unaff_r11 == *pbVar8 >> 3) {
              if (*unaff_r9 < unaff_r8) {
                *unaff_r9 = 0;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                return unaff_r6;
              }
              bVar1 = *(byte *)(unaff_r7 + 7);
              switch(*pbVar8 & 7) {
              case 0:
                *(byte *)unaff_r10 = pbVar8[1];
                *unaff_r9 = 1;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 1:
                if (*unaff_r9 < 4) {
                  *unaff_r9 = 2;
                  FUN_0c72c0ec();
                }
                else {
                  *unaff_r10 = (*(ushort *)(pbVar8 + 1) & 0xff) << 8 |
                               (uint)(*(ushort *)(pbVar8 + 1) >> 8);
                  *unaff_r9 = 4;
                }
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 2:
                *unaff_r9 = 4;
                FUN_0c72c0ec();
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 3:
                *unaff_r9 = 8;
                FUN_0c72c0ec();
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 4:
                *unaff_r9 = 0x10;
                FUN_0c72c0ec();
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              default:
                goto code_r0x0c749b9e;
              }
              return (uint)bVar1 + unaff_r6 + unaff_r8;
            }
            goto code_r0x0c7499f4;
          case 4:
            unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,0,uVar6,unaff_r4,iVar7,iVar2,in_lr);
            if (unaff_r11 == *pbVar8 >> 3) {
              bVar1 = *(byte *)(unaff_r7 + 7);
              uVar3 = *unaff_r9 - 1;
              if (unaff_r8 <= *unaff_r9 - 1) {
                uVar3 = unaff_r8;
              }
              *unaff_r9 = uVar3;
              func_0x0c4c8db0();
              *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
              FUN_0c72a308(0x18,0x2cd9fbe0);
              return (uint)bVar1 + unaff_r6 + unaff_r8;
            }
            goto code_r0x0c7499f4;
          case 6:
          case 7:
            goto code_r0x0c749a02;
          case 8:
            unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,0,uVar6,unaff_r4,iVar7,iVar2,in_lr);
            if (unaff_r11 == *pbVar8 >> 3) {
              if (*unaff_r9 - 1 < unaff_r8) {
                *unaff_r9 = 0;
              }
              else {
                bVar1 = *(byte *)(unaff_r7 + 7);
                *unaff_r9 = unaff_r8;
                func_0x0c4c8db0();
                *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
                unaff_r6 = (uint)bVar1 + unaff_r6 + unaff_r8;
              }
              break;
            }
            goto code_r0x0c7499f4;
          default:
code_r0x0c749b9e:
            *unaff_r9 = 0;
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return 0;
          }
        }
        goto code_r0x0c749a58;
      case 0x53:
      case 0x54:
        goto FUN_0c7499ca;
      case 0x55:
        goto FUN_0c7499c8;
      case 0x58:
        goto FUN_0c7499cc;
      }
    }
LAB_0c6899cc:
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 < *(int *)(param_1 + 0x18)) {
      iVar9 = *(int *)(param_1 + 0x10);
      iVar2 = iVar9 + iVar7 * 0x14;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(int *)(param_1 + 0x14) = iVar7 + 1;
      *(char *)(iVar9 + iVar7 * 0x14) = (char)uVar3;
      *(int *)(iVar2 + 0xc) = iVar4;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      return iVar2;
    }
  }
LAB_0c6899fe:
  return 0;
code_r0x0c749a02:
  pbVar8 = pbVar8 + *(byte *)(unaff_r7 + 7);
  unaff_r6 = unaff_r6 + (uint)*(byte *)(unaff_r7 + 7);
  iVar4 = FUN_0c74997c(pbVar8);
  if (iVar4 != 0) {
    unaff_r6 = unaff_r6 + iVar4;
code_r0x0c749a58:
    FUN_0c72a308(0x18,0x2cd9fbe0);
    return unaff_r6;
  }
  goto code_r0x0c749a1c;
}


