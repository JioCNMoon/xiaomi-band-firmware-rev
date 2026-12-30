// FUN_0c0e57fc @ 0xc0e57fc  (thumb)

undefined4 FUN_0c0e57fc(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb24a18,0x2df,0);
  }
  else if ((*(int *)(param_1 + 0x10) != 0) &&
          (unaff_r4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18), unaff_r4 != 0)) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (*(int *)(param_2 + 4) << 0x1f < 0) {
      if (param_3 == 0) {
        *(undefined4 *)(unaff_r4 + 0x1c) = 0;
      }
      else {
        if (*(int *)(unaff_r4 + 0x1c) != 0) {
          uVar5 = 0xfffffff0;
          goto LAB_0c0e5836;
        }
        *(int *)(unaff_r4 + 0x1c) = param_2;
        uVar2 = **(uint **)(unaff_r4 + 4);
        uVar4 = (*(uint **)(unaff_r4 + 4))[2];
        if (uVar2 < uVar4) {
          uVar2 = uVar2 + *(int *)(unaff_r4 + 0xc);
        }
        if (*(uint *)(unaff_r4 + 0x14) <= uVar2 - uVar4) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar3 & 0xff);
          }
          FUN_0c110b44(unaff_r4 + 0x1c,1,1,uVar3 & 0xff);
          if (*(int *)(unaff_r4 + 0x1c) != 0) {
            uVar4 = **(uint **)(unaff_r4 + 4);
            uVar3 = (*(uint **)(unaff_r4 + 4))[2];
            if (uVar4 < uVar3) {
              uVar4 = uVar4 + *(int *)(unaff_r4 + 0xc);
            }
            if (uVar3 != uVar4) {
              FUN_0c14a18c(unaff_r4 + 0x30,&UNK_0c1a5789,600000,0,&UNK_0c1a5789,unaff_r4);
              return 0;
            }
          }
          goto LAB_0c0e58ec;
        }
      }
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffffdd;
    }
LAB_0c0e5836:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      uVar4 = **(uint **)(unaff_r4 + 4);
      uVar3 = (*(uint **)(unaff_r4 + 4))[2];
      if (uVar4 < uVar3) {
        uVar4 = uVar4 + *(int *)(unaff_r4 + 0xc);
      }
      if (uVar3 != uVar4) {
        FUN_0c14a18c(unaff_r4 + 0x30,&UNK_0c1a5789,600000,0,&UNK_0c1a5789,unaff_r4);
        return uVar5;
      }
    }
    J03n(unaff_r4 + 0x30);
    return uVar5;
  }
  FUN_0c124180(0x2cb24a18,0x2e2,0);
LAB_0c0e58ec:
  J03n(unaff_r4 + 0x30);
  return 0;
}


