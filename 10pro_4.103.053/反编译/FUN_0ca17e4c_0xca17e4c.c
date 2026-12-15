// FUN_0ca17e4c @ 0xca17e4c  (thumb)

int FUN_0ca17e4c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 uStack_75;
  undefined1 auStack_74 [40];
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar2 = *(uint *)(param_2 + 0x30);
  if ((int)(uVar2 << 0xd) < 0) {
    bVar5 = -1 < (int)(uVar2 << 0xb);
    if (bVar5) {
      param_3 = 0xffffffff;
    }
    uVar2 = uVar2 & 0xfffbffff;
    if (bVar5) {
      *(undefined4 *)(param_2 + 0x40) = param_3;
    }
    *(uint *)(param_2 + 0x30) = uVar2;
  }
  if ((int)(uVar2 << 0xe) < 0) {
    uVar3 = *(uint *)(param_2 + 0x34);
    uVar4 = *(uint *)(param_2 + 0x2c);
    if ((uVar2 & 0x100000) == 0) {
      func_0x0cbbb510(auStack_74,0,0x54);
      uStack_44 = 1;
      uStack_4c = *(undefined4 *)(param_2 + 0x28);
      iStack_34 = *param_1;
      iStack_30 = param_1[1];
      iStack_2c = param_1[2];
      iStack_28 = param_1[3];
      *param_1 = -1;
      uStack_48 = uVar4;
      uStack_40 = uVar3;
      while (*(uint *)(param_2 + 0x34) < *(uint *)(param_2 + 0x2c)) {
        while( true ) {
          iVar1 = FUN_0ca156d8(param_1,auStack_74,&uStack_75,1);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = FUN_0ca17a44(param_1,param_2,&uStack_75,1);
          if (iVar1 < 0) {
            return iVar1;
          }
          if (*param_1 == -1) break;
          *param_1 = -1;
          iStack_34 = -1;
          if (*(uint *)(param_2 + 0x2c) <= *(uint *)(param_2 + 0x34)) goto LAB_0ca17ef0;
        }
      }
LAB_0ca17ef0:
      while (iVar1 = FUN_0ca147a0(param_1,param_2 + 0x40,param_1,1), iVar1 != 0) {
        if (iVar1 != -0x54) {
          return iVar1;
        }
        iVar1 = FUN_0ca17490(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      uVar2 = *(uint *)(param_2 + 0x30);
      uVar4 = *(uint *)(param_2 + 0x34);
    }
    else if (uVar4 < uVar3) {
      uVar4 = uVar3;
    }
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x38);
    *(uint *)(param_2 + 0x2c) = uVar4;
    *(uint *)(param_2 + 0x30) = uVar2 & 0xfffdffff | 0x10000;
    *(uint *)(param_2 + 0x34) = uVar3;
  }
  return 0;
}


