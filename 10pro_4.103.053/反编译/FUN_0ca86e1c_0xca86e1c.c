// FUN_0ca86e1c @ 0xca86e1c  (thumb)

int FUN_0ca86e1c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [16];
  
  FUN_0ca71764(auStack_24);
  iStack_28 = param_2;
  iVar1 = FUN_0ca705c0(&iStack_28,param_2 + param_3,&iStack_2c,0x30);
  if (iVar1 != 0) {
LAB_0ca86e42:
    return iVar1 + -0x3d00;
  }
  iVar3 = iStack_28 + iStack_2c;
  iVar1 = FUN_0ca70760(&iStack_28,iVar3,&iStack_30);
  if (iVar1 != 0) goto LAB_0ca86e42;
  if (iStack_30 != 0) {
    return -0x3d80;
  }
  uVar2 = FUN_0ca70818(&iStack_28,iVar3,auStack_24);
  if (uVar2 == 0) {
    iVar1 = FUN_0ca71f14(auStack_24,0);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca8a1fc(param_1,auStack_24,0,0,0,0);
      if ((uVar2 != 0) || (uVar2 = FUN_0ca70818(&iStack_28,iVar3,auStack_24), uVar2 != 0))
      goto LAB_0ca86e7e;
      iVar1 = FUN_0ca71f14(auStack_24,0);
      if (iVar1 != 0) {
        uVar2 = FUN_0ca8a1fc(param_1,0,0,0,0,auStack_24);
        if ((uVar2 != 0) || (uVar2 = FUN_0ca70818(&iStack_28,iVar3,auStack_24), uVar2 != 0))
        goto LAB_0ca86e7e;
        iVar1 = FUN_0ca71f14(auStack_24,0);
        if (iVar1 != 0) {
          uVar2 = FUN_0ca8a1fc(param_1,0,0,0,auStack_24,0);
          if ((uVar2 != 0) || (uVar2 = FUN_0ca70818(&iStack_28,iVar3,auStack_24), uVar2 != 0))
          goto LAB_0ca86e7e;
          iVar1 = FUN_0ca71f14(auStack_24,0);
          if (iVar1 != 0) {
            uVar2 = FUN_0ca8a1fc(param_1,0,auStack_24,0,0,0);
            if ((uVar2 != 0) || (uVar2 = FUN_0ca70818(&iStack_28,iVar3,auStack_24), uVar2 != 0))
            goto LAB_0ca86e7e;
            iVar1 = FUN_0ca71f14(auStack_24,0);
            if (iVar1 != 0) {
              uVar2 = FUN_0ca8a1fc(param_1,0,0,auStack_24,0,0);
              if ((((((uVar2 != 0) ||
                     (uVar2 = FUN_0ca86808(&iStack_28,iVar3,auStack_24), uVar2 != 0)) ||
                    (uVar2 = FUN_0ca718a4(param_1 + 0x44,auStack_24), uVar2 != 0)) ||
                   ((uVar2 = FUN_0ca86808(&iStack_28,iVar3,auStack_24), uVar2 != 0 ||
                    (uVar2 = FUN_0ca718a4(param_1 + 0x50,auStack_24), uVar2 != 0)))) ||
                  ((uVar2 = FUN_0ca86808(&iStack_28,iVar3,auStack_24), uVar2 != 0 ||
                   ((uVar2 = FUN_0ca718a4(param_1 + 0x5c,auStack_24), uVar2 != 0 ||
                    (uVar2 = FUN_0ca8a2e4(param_1), uVar2 != 0)))))) ||
                 (uVar2 = FUN_0ca8a574(param_1), uVar2 != 0)) goto LAB_0ca86e7e;
              if (iStack_28 == iVar3) {
                FUN_0ca7177c(auStack_24);
                return 0;
              }
            }
          }
        }
      }
    }
    FUN_0ca7177c(auStack_24);
  }
  else {
LAB_0ca86e7e:
    FUN_0ca7177c(auStack_24);
    if ((uVar2 & 0xff80) == 0) {
      iVar1 = uVar2 - 0x3d00;
      goto LAB_0ca86e94;
    }
  }
  iVar1 = -0x3d00;
LAB_0ca86e94:
  FUN_0ca8b8d8(param_1);
  return iVar1;
}


