// FUN_0c12b48c @ 0xc12b48c  (thumb)

int FUN_0c12b48c(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uStack_34;
  char acStack_2d [9];
  
  iVar5 = 0;
  iVar6 = param_4 + 0x5c;
  uStack_34 = param_2;
  do {
    if (*(uint *)(param_4 + 100) <= *(uint *)(param_4 + 0x60)) {
      return iVar5;
    }
    acStack_2d[1] = *(byte *)(*(uint *)(param_4 + 0x60) + param_4 + 0x68);
    uVar2 = (uint)(byte)acStack_2d[1];
    acStack_2d[2] = *(undefined1 *)(((int)uVar2 >> 4) + 0x2c6553b0);
    acStack_2d[3] = *(undefined1 *)((uVar2 & 0xf) + 0x2c6553b0);
    uVar2 = (uint)*(byte *)(uVar2 + 0x2c655448);
    if (uVar2 == 2) {
      iVar1 = FUN_0c123814(iVar6,param_3,1);
      if (iVar1 == -1) {
        return iVar5;
      }
      if (iVar1 != 0) goto LAB_0c12b4e6;
      uVar2 = 1;
      uVar4 = uVar2;
    }
    else if (uVar2 == 3) {
      iVar1 = FUN_0c123814(iVar6,param_3,0);
      if (iVar1 == -1) {
        return iVar5;
      }
      if (iVar1 != 1) goto LAB_0c12b4e6;
      uVar2 = 2;
      acStack_2d[2] = 10;
      uVar4 = uVar2;
    }
    else {
      uVar4 = uVar2;
      if (uVar2 != 1) {
LAB_0c12b4e6:
        uVar2 = 1;
        acStack_2d[1] = 0x3d;
        uVar4 = 3;
      }
    }
    if (acStack_2d[uVar4] != '\n') {
      uVar3 = *(int *)(param_4 + 0x5c) + uVar4;
      if (uVar3 < 0x4d) {
        if (uVar3 == 0x4c) {
          iVar1 = FUN_0c123814(iVar6,param_3,uVar2);
          if (iVar1 == -1) {
            return iVar5;
          }
          if (iVar1 == 0) goto LAB_0c12b51c;
        }
      }
      else {
LAB_0c12b51c:
        FUN_0c0669b4(acStack_2d + 1,0x2c6552a9);
        uVar2 = 0;
        uVar4 = 3;
      }
    }
    if (uStack_34 < uVar4) {
      if (iVar5 != 0) {
        return iVar5;
      }
      return -2;
    }
    func_0x0c4349f0(param_1,acStack_2d + 1,uVar4);
    uStack_34 = uStack_34 - uVar4;
    if (acStack_2d[uVar4] == '\n') {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_4 + 0x5c) + uVar4;
    }
    *(int *)(param_4 + 0x5c) = iVar1;
    iVar5 = iVar5 + uVar4;
    param_1 = param_1 + uVar4;
    *(uint *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + uVar2;
  } while( true );
}


