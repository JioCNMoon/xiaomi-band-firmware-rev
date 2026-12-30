// FUN_0c042908 @ 0xc042908  (thumb)

int FUN_0c042908(int *param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (param_1[4] == 0) {
    iVar2 = -9;
  }
  else {
    iVar3 = *(int *)(param_1[4] + 0x1c);
    if (((param_2 == 0) || (iVar3 == 0)) || (0xff < param_4)) {
      iVar2 = -0x16;
    }
    else if (*param_1 << 0x1e < 0) {
      if (*(byte *)(iVar3 + 0x24) < param_3) {
        iVar2 = -0x5a;
      }
      else {
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        if (iRam200afb14 == 0) goto LAB_0c04295c;
        do {
          iVar2 = FUN_0c03ab08();
          if (iVar2 != 0) {
            iVar2 = FUN_0c042808(iVar3,iVar2,param_2,param_3,param_4);
            break;
          }
          param_1 = (int *)FUN_0c064b8a(0x2c5da1a5,0x78,0);
LAB_0c04295c:
        } while ((*(short *)(iVar3 + 0x22) < *(short *)(iVar3 + 0x20)) ||
                (iVar2 = FUN_0c03b7d4(iVar3,*param_1), iVar2 == 0));
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
      }
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


