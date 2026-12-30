// FUN_0c689984 @ 0xc689984  (thumb)

int FUN_0c689984(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int unaff_r5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (0x4f < param_2) {
      pbVar5 = (byte *)0xc689a30;
      switch(param_2) {
      case 0x52:
      case 0x56:
      case 0x57:
      case 0x59:
      case 0x5a:
      case 0x5b:
        *(short *)(param_4 + 4) = (short)unaff_r5;
code_r0x0c749a1c:
        if (*unaff_r9 != 0) {
          unaff_r5 = unaff_r5 - (uint)*(byte *)(unaff_r7 + 7);
          unaff_r8 = FUN_0c74ae78(pbVar5,unaff_r7 + 7,param_3);
code_r0x0c7499f4:
          iVar4 = *(byte *)(unaff_r7 + 7) + unaff_r8;
          unaff_r5 = unaff_r5 - iVar4;
          unaff_r6 = unaff_r6 + iVar4;
          pbVar5 = pbVar5 + iVar4;
          if (unaff_r5 == 0) {
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return 0;
          }
FUN_0c7499c8:
          param_4 = (uint)*pbVar5;
FUN_0c7499ca:
          param_4 = param_4 >> 3;
FUN_0c7499cc:
          switch(param_4) {
          case 0:
            goto code_r0x0c7499f4;
          case 1:
          case 2:
          case 3:
          case 5:
            unaff_r8 = FUN_0c74ae78(pbVar5,unaff_r7 + 7,0);
            if (unaff_r11 == *pbVar5 >> 3) {
              if (*unaff_r9 < unaff_r8) {
                *unaff_r9 = 0;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                return unaff_r6;
              }
              bVar1 = *(byte *)(unaff_r7 + 7);
              switch(*pbVar5 & 7) {
              case 0:
                *(byte *)unaff_r10 = pbVar5[1];
                *unaff_r9 = 1;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 1:
                if (*unaff_r9 < 4) {
                  *unaff_r9 = 2;
                  FUN_0c72c0ec();
                }
                else {
                  *unaff_r10 = (*(ushort *)(pbVar5 + 1) & 0xff) << 8 |
                               (uint)(*(ushort *)(pbVar5 + 1) >> 8);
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
            unaff_r8 = FUN_0c74ae78(pbVar5,unaff_r7 + 7,0);
            if (unaff_r11 == *pbVar5 >> 3) {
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
            unaff_r8 = FUN_0c74ae78(pbVar5,unaff_r7 + 7,0);
            if (unaff_r11 == *pbVar5 >> 3) {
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
      goto LAB_0c6899cc;
    }
    if (param_2 < 0x34) {
      return 0;
    }
    uVar3 = 1 << (param_2 - 0x34 & 0xff);
    if ((uVar3 & 0x1c71107) != 0) goto LAB_0c689a1a;
    if ((uVar3 & 0xa002ef8) == 0) {
      if (param_2 != 0x4e) {
        return 0;
      }
      goto LAB_0c6899cc;
    }
  }
  else {
    if (0x28 < param_2) {
      switch(param_2) {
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
        return 0;
      case 0x30:
        goto LAB_0c689a1a;
      }
    }
    if (param_2 < 0xb) {
      if (4 < param_2) {
        if (1 < param_2 - 9) {
          return 0;
        }
        goto LAB_0c689a1a;
      }
    }
    else {
      uVar3 = 1 << (param_2 - 0xb & 0xff);
      if ((uVar3 & 0x2f801ffe) != 0) {
LAB_0c689a1a:
        if (param_3 == 0) {
          return 0;
        }
        goto LAB_0c6899cc;
      }
      if ((uVar3 & 0x3fc000) != 0) goto LAB_0c6899cc;
      if ((uVar3 & 0x400001) == 0) {
        return 0;
      }
    }
  }
LAB_0c6899c8:
  if (param_3 == 0) {
    return 0;
  }
code_r0x0c6899ca:
  if (param_4 == 0) {
    return 0;
  }
LAB_0c6899cc:
  iVar4 = *(int *)(in_r12 + 0x14);
  if (iVar4 < *(int *)(in_r12 + 0x18)) {
    iVar6 = *(int *)(in_r12 + 0x10);
    iVar2 = iVar6 + iVar4 * 0x14;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(int *)(in_r12 + 0x14) = iVar4 + 1;
    *(char *)(iVar6 + iVar4 * 0x14) = (char)param_2;
    *(int *)(iVar2 + 0xc) = param_3;
    *(uint *)(iVar2 + 0x10) = param_4;
    return iVar2;
  }
  return 0;
code_r0x0c749a02:
  pbVar5 = pbVar5 + *(byte *)(unaff_r7 + 7);
  unaff_r6 = unaff_r6 + (uint)*(byte *)(unaff_r7 + 7);
  param_3 = FUN_0c74997c(pbVar5);
  if (param_3 != 0) {
    unaff_r6 = unaff_r6 + param_3;
code_r0x0c749a58:
    FUN_0c72a308(0x18,0x2cd9fbe0);
    return unaff_r6;
  }
  goto code_r0x0c749a1c;
}


