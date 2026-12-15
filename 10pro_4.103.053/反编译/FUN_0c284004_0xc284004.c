// FUN_0c284004 @ 0xc284004  (thumb)

int FUN_0c284004(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined2 auStack_3c [4];
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  
  if (param_3 < 4) {
    if (0 < param_3) {
      if (param_5 == 0) {
        param_5 = FUN_0ca57fd4(0x68);
        uVar1 = *(undefined4 *)(param_4 + 0xc);
        *(undefined4 *)(param_5 + 0x60) = param_2;
        FUN_0c279428(uVar1,param_5,param_2);
        uVar1 = *(undefined4 *)(param_4 + 0xc);
        *(int *)(param_5 + 100) = param_4;
        *(uint *)param_5 = param_5;
        *(undefined4 *)(param_5 + 4) = uVar1;
      }
      FUN_0c2b65d4(*(undefined4 *)(param_4 + 0x10),param_2,param_5);
      if ((param_3 != 1) && (param_3 != 2)) {
        param_3 = 3;
      }
      FUN_0c279504(param_5,param_3,&UNK_0c284429);
      return 0;
    }
  }
  else if (param_3 == 4) {
    if (param_5 != 0) {
      FUN_0c2794b8(param_5);
      FUN_0c278508(param_5,0xc283e9d);
      FUN_0c2b65d4(*(undefined4 *)(param_4 + 0x10),param_2,0);
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe628c,0x170,0);
  iStack_2c = param_4 + -0x9d;
  *(int *)(extraout_r1 + param_5 + 0x28) = param_3;
  uStack_30 = param_5;
  iStack_34 = param_3;
  puStack_28 = &stack0xffffffe8;
  uStack_24 = param_2;
  iVar2 = FUN_0ca57fd4(0x100);
  if (iVar2 == 0) {
    return 0;
  }
  func_0x0c596378(iVar2,param_5 >> 0x10);
  puVar3 = (undefined1 *)FUN_0ca4eed4(iVar2,0x2f);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
    auStack_3c[0] = 0x2f;
    iVar4 = FUN_0ca57fd4(0x100);
    if (iVar4 != 0) {
      iVar5 = FUN_0ca53f70(iVar2,0);
      if (iVar5 != 0) {
        func_0x0c596378(iVar4,iVar2);
        iVar5 = FUN_0ca4ebac(iVar4,auStack_3c);
        if (iVar5 != 0) {
          while (iVar5 = FUN_0ca4ebac(0,auStack_3c), iVar5 != 0) {
            while( true ) {
              *(undefined1 *)(iVar5 + -1) = 0x2f;
              iVar5 = FUN_0ca53f70(iVar4,0);
              if (iVar5 == 0) break;
              FUN_0ca27f7c(iVar4,0x1ff);
              iVar5 = FUN_0ca4ebac(0,auStack_3c);
              if (iVar5 == 0) goto LAB_0c284134;
            }
          }
LAB_0c284134:
          iVar5 = FUN_0ca53f70(iVar4,iVar5);
          if (iVar5 != 0) {
            FUN_0ca27f7c(iVar4,0x1ff);
          }
        }
      }
      FUN_0ca57f88(iVar4);
    }
  }
  FUN_0ca57f88(iVar2);
  uStack_24 = uStack_30;
  puStack_28 = (undefined1 *)iStack_34;
  iVar2 = FUN_0ca46cd0(0x2cbe62c0);
  if ((iVar2 < 0) || (iVar2 = FUN_0ca284b8(param_5 >> 0x10,iVar2,0x1b6), iVar2 < 0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0ca46db0(iVar2,0x2cbe62c0);
    if (iVar4 == 0) {
      FUN_0ca2661c(iVar2);
    }
  }
  return iVar4;
}


