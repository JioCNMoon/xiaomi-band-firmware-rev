// FUN_0c74997c @ 0xc74997c  (thumb)

int FUN_0c74997c(byte *param_1,uint *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte abStack_29 [5];
  
  FUN_0c72a26c(0x18,0x2cd9fbe0);
  if (((param_2 != (uint *)0x0) && (*param_3 != 0)) &&
     (iVar1 = FUN_0c74ae78(param_1,abStack_29,1), iVar1 != 0)) {
    iVar4 = 0;
    uVar5 = 0;
    do {
      switch(*param_1 >> 3) {
      case 0:
        break;
      case 1:
      case 2:
      case 3:
      case 5:
        uVar5 = FUN_0c74ae78(param_1,abStack_29,0);
        if (param_4 == *param_1 >> 3) {
          if (*param_3 < uVar5) {
            *param_3 = 0;
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return iVar4;
          }
          switch(*param_1 & 7) {
          case 0:
            *(byte *)param_2 = param_1[1];
            *param_3 = 1;
            FUN_0c72a308(0x18,0x2cd9fbe0);
            break;
          case 1:
            if (*param_3 < 4) {
              *param_3 = 2;
              FUN_0c72c0ec(param_2,param_1 + 1,2,1);
            }
            else {
              *param_2 = (*(ushort *)(param_1 + 1) & 0xff) << 8 |
                         (uint)(*(ushort *)(param_1 + 1) >> 8);
              *param_3 = 4;
            }
            FUN_0c72a308(0x18,0x2cd9fbe0);
            break;
          case 2:
            *param_3 = 4;
            FUN_0c72c0ec(param_2,param_1 + 1,3,1);
            FUN_0c72a308(0x18,0x2cd9fbe0);
            break;
          case 3:
            *param_3 = 8;
            FUN_0c72c0ec(param_2,param_1 + 1,0xf,1);
            FUN_0c72a308(0x18,0x2cd9fbe0);
            break;
          case 4:
            *param_3 = 0x10;
            FUN_0c72c0ec(param_2,param_1 + 1,0x15556b,1);
            FUN_0c72a308(0x18,0x2cd9fbe0);
            break;
          default:
            goto LAB_0c749b9e;
          }
          return (uint)abStack_29[0] + iVar4 + uVar5;
        }
        break;
      case 4:
        uVar5 = FUN_0c74ae78(param_1,abStack_29,0);
        if (param_4 == *param_1 >> 3) {
          uVar2 = *param_3 - 1;
          if (uVar5 <= *param_3 - 1) {
            uVar2 = uVar5;
          }
          *param_3 = uVar2;
          func_0x0c4c8db0(param_2,param_1 + abStack_29[0]);
          *(byte *)((int)param_2 + *param_3) = 0;
          FUN_0c72a308(0x18,0x2cd9fbe0);
          return (uint)abStack_29[0] + iVar4 + uVar5;
        }
        break;
      case 6:
      case 7:
        param_1 = param_1 + abStack_29[0];
        iVar4 = iVar4 + (uint)abStack_29[0];
        iVar3 = FUN_0c74997c(param_1,param_2,param_3,param_4);
        if (iVar3 != 0) {
          iVar4 = iVar4 + iVar3;
code_r0x0c749a58:
          FUN_0c72a308(0x18,0x2cd9fbe0);
          return iVar4;
        }
        if (*param_3 == 0) goto code_r0x0c749a58;
        iVar1 = iVar1 - (uint)abStack_29[0];
        uVar5 = FUN_0c74ae78(param_1,abStack_29,0);
        break;
      case 8:
        uVar5 = FUN_0c74ae78(param_1,abStack_29,0);
        if (param_4 == *param_1 >> 3) {
          if (*param_3 - 1 < uVar5) {
            *param_3 = 0;
          }
          else {
            *param_3 = uVar5;
            func_0x0c4c8db0(param_2,param_1 + abStack_29[0],uVar5);
            *(byte *)((int)param_2 + *param_3) = 0;
            iVar4 = (uint)abStack_29[0] + iVar4 + uVar5;
          }
          goto code_r0x0c749a58;
        }
        break;
      default:
LAB_0c749b9e:
        *param_3 = 0;
        FUN_0c72a308(0x18,0x2cd9fbe0);
        return 0;
      }
      iVar3 = abStack_29[0] + uVar5;
      iVar1 = iVar1 - iVar3;
      iVar4 = iVar4 + iVar3;
      param_1 = param_1 + iVar3;
    } while (iVar1 != 0);
  }
  FUN_0c72a308(0x18,0x2cd9fbe0);
  return 0;
}


