// FUN_0c689b8c @ 0xc689b8c  (thumb)

int FUN_0c689b8c(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  
  cVar1 = **(char **)(param_1 + 0xc);
  if ((cVar1 != 'R') && (cVar1 != 'O')) {
    return param_2;
  }
  if (cVar1 == 'R') {
    iVar8 = *(int *)(param_1 + 0x2c) + 2;
    uVar4 = 0x1f;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x2c) + 3;
    uVar4 = 0x20;
  }
  *(int *)(param_1 + 0x2c) = iVar8;
  uVar5 = 0;
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  if (uVar4 < 0x32) {
    if (0x28 < uVar4) {
      switch(uVar4) {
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
    if (uVar4 < 0xb) {
      if (4 < uVar4) {
        if (1 < uVar4 - 9) {
          return 0;
        }
        goto LAB_0c689a1a;
      }
    }
    else {
      uVar5 = 1 << (uVar4 - 0xb & 0xff);
      if ((uVar5 & 0x2f801ffe) != 0) {
LAB_0c689a1a:
        if (param_2 == 0) {
          return 0;
        }
        goto LAB_0c6899cc;
      }
      if ((uVar5 & 0x3fc000) != 0) goto LAB_0c6899cc;
      if ((uVar5 & 0x400001) == 0) {
        return 0;
      }
    }
LAB_0c6899c8:
    if (param_2 == 0) {
      return 0;
    }
code_r0x0c6899ca:
  }
  else {
    if (uVar4 < 0x50) {
      if (uVar4 < 0x34) {
        return 0;
      }
      uVar5 = 1 << (uVar4 - 0x34 & 0xff);
      if ((uVar5 & 0x1c71107) != 0) goto LAB_0c689a1a;
      if ((uVar5 & 0xa002ef8) != 0) goto LAB_0c6899c8;
      if (uVar4 != 0x4e) {
        return 0;
      }
    }
    else {
      pbVar6 = (byte *)0xc689a30;
      switch(uVar4) {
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
          unaff_r8 = FUN_0c74ae78(pbVar6,unaff_r7 + 7,param_2);
code_r0x0c7499f4:
          iVar8 = *(byte *)(unaff_r7 + 7) + unaff_r8;
          unaff_r5 = unaff_r5 - iVar8;
          unaff_r6 = unaff_r6 + iVar8;
          pbVar6 = pbVar6 + iVar8;
          if (unaff_r5 == 0) {
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return 0;
          }
FUN_0c7499c8:
          uVar5 = (uint)*pbVar6;
FUN_0c7499ca:
          uVar5 = uVar5 >> 3;
FUN_0c7499cc:
          switch(uVar5) {
          case 0:
            goto code_r0x0c7499f4;
          case 1:
          case 2:
          case 3:
          case 5:
            unaff_r8 = FUN_0c74ae78(pbVar6,unaff_r7 + 7,0);
            if (unaff_r11 == *pbVar6 >> 3) {
              if (*unaff_r9 < unaff_r8) {
                *unaff_r9 = 0;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                return unaff_r6;
              }
              bVar2 = *(byte *)(unaff_r7 + 7);
              switch(*pbVar6 & 7) {
              case 0:
                *(byte *)unaff_r10 = pbVar6[1];
                *unaff_r9 = 1;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 1:
                if (*unaff_r9 < 4) {
                  *unaff_r9 = 2;
                  FUN_0c72c0ec();
                }
                else {
                  *unaff_r10 = (*(ushort *)(pbVar6 + 1) & 0xff) << 8 |
                               (uint)(*(ushort *)(pbVar6 + 1) >> 8);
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
              return (uint)bVar2 + unaff_r6 + unaff_r8;
            }
            goto code_r0x0c7499f4;
          case 4:
            unaff_r8 = FUN_0c74ae78(pbVar6,unaff_r7 + 7,0);
            if (unaff_r11 == *pbVar6 >> 3) {
              bVar2 = *(byte *)(unaff_r7 + 7);
              uVar4 = *unaff_r9 - 1;
              if (unaff_r8 <= *unaff_r9 - 1) {
                uVar4 = unaff_r8;
              }
              *unaff_r9 = uVar4;
              func_0x0c4c8db0();
              *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
              FUN_0c72a308(0x18,0x2cd9fbe0);
              return (uint)bVar2 + unaff_r6 + unaff_r8;
            }
            goto code_r0x0c7499f4;
          case 6:
          case 7:
            goto code_r0x0c749a02;
          case 8:
            unaff_r8 = FUN_0c74ae78(pbVar6,unaff_r7 + 7,0);
            if (unaff_r11 == *pbVar6 >> 3) {
              if (*unaff_r9 - 1 < unaff_r8) {
                *unaff_r9 = 0;
              }
              else {
                bVar2 = *(byte *)(unaff_r7 + 7);
                *unaff_r9 = unaff_r8;
                func_0x0c4c8db0();
                *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
                unaff_r6 = (uint)bVar2 + unaff_r6 + unaff_r8;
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
    iVar8 = *(int *)(param_1 + 0x14);
    if (iVar8 < *(int *)(param_1 + 0x18)) {
      iVar7 = *(int *)(param_1 + 0x10);
      iVar3 = iVar7 + iVar8 * 0x14;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(int *)(param_1 + 0x14) = iVar8 + 1;
      *(char *)(iVar7 + iVar8 * 0x14) = (char)uVar4;
      *(int *)(iVar3 + 0xc) = param_2;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      return iVar3;
    }
  }
LAB_0c6899fe:
  return 0;
code_r0x0c749a02:
  pbVar6 = pbVar6 + *(byte *)(unaff_r7 + 7);
  unaff_r6 = unaff_r6 + (uint)*(byte *)(unaff_r7 + 7);
  param_2 = FUN_0c74997c(pbVar6);
  if (param_2 != 0) {
    unaff_r6 = unaff_r6 + param_2;
code_r0x0c749a58:
    FUN_0c72a308(0x18,0x2cd9fbe0);
    return unaff_r6;
  }
  goto code_r0x0c749a1c;
}


