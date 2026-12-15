// FUN_0c209b1c @ 0xc209b1c  (thumb)

undefined4 FUN_0c209b1c(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  
  if ((param_1 == 0) || (param_3 == (int *)0x0)) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return 0xffffffff;
  }
  uVar7 = param_2 & 3;
  if (uVar7 == 3) {
    iVar1 = FUN_0ca2181c(1,0x80001,0,&uStack_5c);
    uVar5 = uStack_5c;
    uVar6 = uStack_58;
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar1 = FUN_0c9f0848(&uStack_5c,0x400);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    uVar5 = uStack_58;
    uVar6 = uStack_5c;
    if ((uVar7 != 1) && (uVar5 = uStack_5c, uVar6 = uStack_58, uVar7 != 2)) {
      iVar1 = 0x16;
      goto LAB_0c209c3c;
    }
  }
  iVar1 = FUN_0ca46768(auStack_44);
  if (iVar1 != 0) goto LAB_0c209c3c;
  iVar1 = FUN_0ca46754(auStack_60);
  if (iVar1 == 0) {
    uStack_64 = 100;
    iVar1 = FUN_0ca467e4(auStack_44,&uStack_64);
    if (((iVar1 == 0) && (iVar1 = FUN_0ca46808(auStack_44,0x1000), iVar1 == 0)) &&
       (iVar1 = FUN_0ca467c4(auStack_44,4), iVar1 == 0)) {
      if (uVar7 == 3) {
        iVar1 = FUN_0ca46680(auStack_60,uVar5,0);
        if (iVar1 != 0) goto LAB_0c209c8c;
        bVar4 = true;
      }
      else {
        bVar4 = uVar7 == 1;
      }
      iVar1 = FUN_0ca46680(auStack_60,uVar5,bVar4);
      if (iVar1 == 0) {
        uStack_50 = 0x2cbc1f48;
        uStack_48 = 0;
        iStack_4c = param_1;
        iVar1 = FUN_0ca6b250(0x2cbda158,0xc202d65,auStack_60,auStack_44,&uStack_50,0);
        *param_3 = iVar1;
        if (-1 < iVar1) {
          FUN_0ca46728(auStack_60);
          FUN_0ca46840(auStack_44);
          if ((param_2 & 0x400) == 0) {
            FUN_0ca27b7c(uVar6,0x30c);
          }
          FUN_0ca2661c(uVar5);
          return uVar6;
        }
        iVar1 = -iVar1;
        goto LAB_0c209c3c;
      }
    }
LAB_0c209c8c:
    FUN_0ca46728(auStack_60);
  }
  FUN_0ca46840(auStack_44);
LAB_0c209c3c:
  FUN_0ca2661c(uStack_5c);
  FUN_0ca2661c(uStack_58);
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return 0xffffffff;
}


