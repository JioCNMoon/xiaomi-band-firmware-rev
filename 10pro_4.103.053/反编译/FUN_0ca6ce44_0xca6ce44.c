// FUN_0ca6ce44 @ 0xca6ce44  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca6ce44(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  ushort uStack_26;
  ushort auStack_24 [2];
  
  if (param_2 == param_4) {
    bVar6 = uRam200eeab4 == 0x7fffffff;
    if (bVar6) {
      bVar1 = (bool)hasExclusiveAccess(0x200eeab4);
      param_1 = 1;
      if (bVar1) {
        param_1 = 0;
        uRam200eeab4 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (!bVar6 || param_1 != 0) {
      do {
        iVar2 = FUN_0ca67ca8(0x200eeab4);
        if (-1 < iVar2) break;
        if ((iVar2 != -4) && (iVar2 != -0x7d)) goto LAB_0ca6d024;
        bVar6 = uRam200eeab4 == 0x7fffffff;
        if (bVar6) {
          bVar1 = (bool)hasExclusiveAccess(0x200eeab4);
          iVar2 = 1;
          if (bVar1) {
            iVar2 = 0;
            uRam200eeab4 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar6 || iVar2 != 0);
    }
    FUN_0c9ccdb0();
    FUN_0ca545cc(300000);
    iVar2 = FUN_0c9db640(5,0);
    if (iVar2 == 0) {
      FUN_0ca545cc(300000);
      iVar2 = 10;
      uVar4 = 0;
      uVar5 = 0;
      do {
        auStack_24[0] = 0;
        auStack_24[1] = 0;
        iVar3 = FUN_0c9db5fc(5,auStack_24,auStack_24 + 1,0);
        if (iVar3 != 0) {
          uVar5 = uVar5 + 1;
          uVar4 = uVar4 + auStack_24[0];
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      FUN_0c9db7b4(5);
      iVar2 = FUN_0c9ccdf0();
      ExclusiveAccess(0x200eeab4);
      bVar6 = uRam200eeab4 != (uRam200eeab4 & 0x7fffffff);
      if (!bVar6) {
        uRam200eeab4 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar6 || iVar2 != 0) {
        FUN_0ca67ffc(0x200eeab4);
      }
      if (0 < (int)uVar5) {
        if (puRam20138a00 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        if ((code *)*puRam20138a00 == (code *)0x0) {
          return 0xffffffff;
        }
        (*(code *)*puRam20138a00)(0x20138a04,5,uVar4 / uVar5 << 0x10);
        return 0;
      }
    }
    else {
      FUN_0c9db7b4(5);
      iVar2 = FUN_0c9ccdf0();
      ExclusiveAccess(0x200eeab4);
      bVar6 = uRam200eeab4 == (uRam200eeab4 & 0x7fffffff);
      if (bVar6) {
        uRam200eeab4 = 0x7fffffff;
        iVar2 = 0;
      }
      if (!bVar6 || iVar2 != 0) {
        FUN_0ca67ffc(0x200eeab4);
      }
    }
    FUN_0ca4ef40(4,0,0x2ccff888);
    return 0xffffffff;
  }
  if (param_2 != 0xb04) {
    return 0xffffffe7;
  }
  auStack_24[0] = 0;
  auStack_24[1] = 0;
  uStack_26 = 0;
  bVar6 = uRam200eeab4 == 0x7fffffff;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(0x200eeab4);
    param_1 = 1;
    if (bVar1) {
      param_1 = 0;
      uRam200eeab4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (!bVar6 || param_1 != 0) {
    do {
      iVar2 = FUN_0ca67ca8(0x200eeab4);
      if (-1 < iVar2) break;
      if ((iVar2 != -4) && (iVar2 != -0x7d)) {
LAB_0ca6d024:
        FUN_0ca4ef40(4,0,0x2ccff8a4);
        return 0xffffffff;
      }
      bVar6 = uRam200eeab4 == 0x7fffffff;
      if (bVar6) {
        bVar1 = (bool)hasExclusiveAccess(0x200eeab4);
        iVar2 = 1;
        if (bVar1) {
          iVar2 = 0;
          uRam200eeab4 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (!bVar6 || iVar2 != 0);
  }
  FUN_0c9ccdb0();
  FUN_0ca545cc(300000);
  iVar2 = FUN_0c9db640(5,0);
  if (iVar2 == 0) {
    FUN_0ca545cc(300000);
    iVar2 = FUN_0c9db5fc(5,auStack_24,auStack_24 + 1,&uStack_26);
  }
  else {
    iVar2 = 0;
  }
  FUN_0c9db7b4(5);
  iVar3 = FUN_0c9ccdf0();
  ExclusiveAccess(0x200eeab4);
  bVar6 = uRam200eeab4 != (uRam200eeab4 & 0x7fffffff);
  if (!bVar6) {
    uRam200eeab4 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar6 || iVar3 != 0) {
    FUN_0ca67ffc(0x200eeab4);
  }
  if (puRam20138a00 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if ((code *)*puRam20138a00 == (code *)0x0) {
    return 0xffffffff;
  }
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  (*(code *)*puRam20138a00)(0x20138a04,5,(uint)uStack_26 << 0x10);
  return 0;
}


