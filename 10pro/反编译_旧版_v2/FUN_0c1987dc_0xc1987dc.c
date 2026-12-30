// FUN_0c1987dc @ 0xc1987dc  (FUN_0c3a2658)

int FUN_0c1987dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [16];
  
  func_0x0c1846cc(auStack_24);
  iStack_28 = param_2;
  iVar1 = FUN_0c18343c(&iStack_28,param_2 + param_3,&iStack_2c,0x30);
  if (iVar1 != 0) {
LAB_0c198802:
    return iVar1 + -0x3d00;
  }
  iVar3 = iStack_28 + iStack_2c;
  iVar1 = FUN_0c1835dc(&iStack_28,iVar3,&iStack_30);
  if (iVar1 != 0) goto LAB_0c198802;
  if (iStack_30 != 0) {
    return -0x3d80;
  }
  uVar2 = FUN_0c183694(&iStack_28,iVar3,auStack_24);
  if (uVar2 == 0) {
    iVar1 = func_0x0c184e54(auStack_24,0);
    if (iVar1 != 0) {
      uVar2 = func_0x0c19bb68(param_1,auStack_24,0,0,0,0);
      if ((uVar2 != 0) || (uVar2 = FUN_0c183694(&iStack_28,iVar3,auStack_24), uVar2 != 0))
      goto LAB_0c19883e;
      iVar1 = func_0x0c184e54(auStack_24,0);
      if (iVar1 != 0) {
        uVar2 = func_0x0c19bb68(param_1,0,0,0,0,auStack_24);
        if ((uVar2 != 0) || (uVar2 = FUN_0c183694(&iStack_28,iVar3,auStack_24), uVar2 != 0))
        goto LAB_0c19883e;
        iVar1 = func_0x0c184e54(auStack_24,0);
        if (iVar1 != 0) {
          uVar2 = func_0x0c19bb68(param_1,0,0,0,auStack_24,0);
          if ((uVar2 != 0) || (uVar2 = FUN_0c183694(&iStack_28,iVar3,auStack_24), uVar2 != 0))
          goto LAB_0c19883e;
          iVar1 = func_0x0c184e54(auStack_24,0);
          if (iVar1 != 0) {
            uVar2 = func_0x0c19bb68(param_1,0,auStack_24,0,0,0);
            if ((uVar2 != 0) || (uVar2 = FUN_0c183694(&iStack_28,iVar3,auStack_24), uVar2 != 0))
            goto LAB_0c19883e;
            iVar1 = func_0x0c184e54(auStack_24,0);
            if (iVar1 != 0) {
              uVar2 = func_0x0c19bb68(param_1,0,0,auStack_24,0,0);
              if ((((((uVar2 != 0) || (uVar2 = FUN_0c1981c8(&iStack_28,iVar3,auStack_24), uVar2 != 0)) ||
                    (uVar2 = func_0x0c184814(param_1 + 0x44,auStack_24), uVar2 != 0)) ||
                   ((uVar2 = FUN_0c1981c8(&iStack_28,iVar3,auStack_24), uVar2 != 0 ||
                    (uVar2 = func_0x0c184814(param_1 + 0x50,auStack_24), uVar2 != 0)))) ||
                  ((uVar2 = FUN_0c1981c8(&iStack_28,iVar3,auStack_24), uVar2 != 0 ||
                   ((uVar2 = func_0x0c184814(param_1 + 0x5c,auStack_24), uVar2 != 0 ||
                    (uVar2 = func_0x0c19bc50(param_1), uVar2 != 0)))))) ||
                 (uVar2 = func_0x0c19bed8(param_1), uVar2 != 0)) goto LAB_0c19883e;
              if (iStack_28 == iVar3) {
                func_0x0c1846e4(auStack_24);
                return 0;
              }
            }
          }
        }
      }
    }
    func_0x0c1846e4(auStack_24);
  }
  else {
LAB_0c19883e:
    func_0x0c1846e4(auStack_24);
    if ((uVar2 & 0xff80) == 0) {
      iVar1 = uVar2 - 0x3d00;
      goto LAB_0c198854;
    }
  }
  iVar1 = -0x3d00;
LAB_0c198854:
  func_0x0c19d21c(param_1);
  return iVar1;
}


