// FUN_0c358e68 @ 0xc358e68  (thumb)

undefined8
FUN_0c358e68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_1020 [4100];
  
  if (param_5 < 1) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    uVar4 = FUN_0c35c2f8(param_1,param_2,*param_6,param_6[1]);
    iVar3 = (int)uVar4;
    if (iVar3 == 0) {
      return 0x600000000;
    }
    if (param_5 == 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar4 >> 0x20),param_6[2],param_6[3]);
    }
    iVar1 = FUN_0c06f4ac();
    FUN_0c06b98e(iVar3,iVar1 + 0x138);
  }
  iVar1 = FUN_0c06f4ac();
  iVar1 = FUN_0c069f94(auStack_1020,0x1000,iVar1 + 0xc4);
  if ((iVar1 == 0) || (iVar1 = FUN_0c0667be(auStack_1020,0x2c77f9e2), iVar1 == 0)) {
    if (iVar2 == 0) {
      uVar4 = 0x300000000;
      if (iVar3 == 0) {
        return 0x300000000;
      }
    }
    else {
      uVar4 = FUN_0c14ea7a(param_1,iVar2);
      if (iVar3 == 0) goto LAB_0c358f16;
    }
LAB_0c358f2a:
    FUN_0c14c12c(param_1,iVar3);
  }
  else {
    uVar4 = FUN_0c14e91c(param_1,auStack_1020,iVar1);
    if (iVar3 != 0) goto LAB_0c358f2a;
  }
  if (iVar2 == 0) {
    return uVar4;
  }
LAB_0c358f16:
  FUN_0c14c12c(param_1,iVar2);
  return uVar4;
}


