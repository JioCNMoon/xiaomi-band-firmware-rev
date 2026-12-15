// FUN_0c9eb9e8 @ 0xc9eb9e8  (thumb)

int FUN_0c9eb9e8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  int iVar6;
  undefined4 uVar4;
  
  iVar6 = param_1[5];
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar2 = -0x16;
  }
  else {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    uVar5 = (uint)bVar3;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (iVar6 == 0) {
      FUN_0ca3dfe4(0x2cbc18d8,0xd7,0,param_4,param_4);
LAB_0c9eba5c:
      iVar2 = -0xb;
    }
    else {
      while (*(int *)(iVar6 + 8) == *(int *)(iVar6 + 0xc)) {
        if (*param_1 << 0x19 < 0) goto LAB_0c9eba5c;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar5);
        }
        iVar2 = FUN_0ca42b98(iVar6 + 0x20);
        if (iVar2 < 0) {
          return iVar2;
        }
        bVar3 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getBasePriority();
          bVar3 = (byte)uVar4;
        }
        uVar5 = (uint)bVar3;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
      }
      iVar2 = FUN_0ca42108(iVar6,*(int *)(iVar6 + 0xc),param_2,param_3);
      *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + iVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5);
    }
  }
  return iVar2;
}


