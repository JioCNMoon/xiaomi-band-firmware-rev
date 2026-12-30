// FUN_0c749464 @ 0xc749464  (thumb)

int FUN_0c749464(uint param_1,int param_2,ushort *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bStack_2d;
  uint auStack_2c [2];
  
  FUN_0c72a26c(0x18,0x2cd9f9c8);
  param_3[1] = 0;
  param_3[9] = 0;
  if (0x18 < *param_3) {
    func_0x0c4c8980(param_3 + 10,0,*param_3 - 0x18);
  }
  iVar6 = 1;
  if (param_1 != 0) {
    do {
      iVar5 = param_2 + 3;
      uVar4 = (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
      if (uVar4 < 0x206) {
        if (uVar4 < 0x200) {
          if (uVar4 == 0xb) {
            iVar2 = FUN_0c74ae78(iVar5,&bStack_2d,0);
            iVar3 = iVar2;
            if (*(char *)(param_2 + (uint)bStack_2d + iVar2 + 2) != '\0') {
              iVar3 = iVar2 + 1;
            }
            uVar4 = (uint)param_3[9] + iVar3 & 0xffff;
            param_3[9] = (ushort)((uint)param_3[9] + iVar3);
            if (*param_3 - 0x18 < uVar4) {
LAB_0c749590:
              iVar6 = 0xe6;
            }
            else {
              func_0x0c4c8db0((int)param_3 + (uVar4 - iVar3) + 0x14,bStack_2d + 3 + param_2,iVar2);
              param_3[1] = param_3[1] | 1;
            }
          }
          else if (uVar4 == 0x101) {
            iVar2 = FUN_0c74ae78(iVar5,&bStack_2d,0);
            iVar3 = iVar2;
            if (*(char *)(param_2 + (uint)bStack_2d + iVar2 + 2) != '\0') {
              iVar3 = iVar2 + 1;
            }
            uVar4 = (uint)param_3[9] + iVar3 & 0xffff;
            param_3[9] = (ushort)((uint)param_3[9] + iVar3);
            if (*param_3 - 0x18 < uVar4) goto LAB_0c749590;
            func_0x0c4c8db0((int)param_3 + (uVar4 - iVar3) + 0x14,bStack_2d + 3 + param_2,iVar2);
          }
          else if (uVar4 == 10) {
            uVar1 = FUN_0c74ae78(iVar5,&bStack_2d,0);
            uVar4 = uVar1;
            if (*(char *)(param_2 + (uint)bStack_2d + uVar1 + 2) != '\0') {
              uVar4 = uVar1 + 1;
            }
            param_3[9] = (ushort)uVar4;
            if (*param_3 - 0x18 < (uVar4 & 0xffff)) goto LAB_0c749590;
            func_0x0c4c8db0(param_3 + 10,bStack_2d + 3 + param_2,uVar1);
            param_3[1] = param_3[1] | 2;
          }
        }
        else {
          switch(uVar4) {
          case 0x201:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar5,param_3 + 5,auStack_2c,1);
            break;
          case 0x202:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar5,param_3 + 6,auStack_2c,1);
            break;
          case 0x203:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar5,param_3 + 7,auStack_2c,1);
            break;
          case 0x204:
            if (*(char *)(param_2 + 4) != '\0') {
              param_3[1] = param_3[1] | 4;
            }
            break;
          case 0x205:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar5,param_3 + 8,auStack_2c,1);
            goto joined_r0x0c749532;
          default:
            auStack_2c[0] = 2;
            FUN_0c74997c(iVar5,param_3 + 4,auStack_2c,1);
          }
        }
      }
      iVar5 = FUN_0c74ae78(iVar5,0,1);
      auStack_2c[0] = iVar5 + 3;
      if (param_1 < auStack_2c[0]) {
        iVar6 = 0xe0;
        goto LAB_0c74950a;
      }
      param_1 = param_1 - auStack_2c[0];
      param_2 = param_2 + auStack_2c[0];
    } while (param_1 != 0);
joined_r0x0c749532:
    if (iVar6 == 0xe6) {
      *param_3 = param_3[9] + 0x18;
    }
  }
LAB_0c74950a:
  FUN_0c72a308(0x18,0x2cd9f9c8);
  return iVar6;
}


