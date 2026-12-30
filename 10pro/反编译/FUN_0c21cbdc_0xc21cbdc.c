// FUN_0c21cbdc @ 0xc21cbdc  (thumb)

int FUN_0c21cbdc(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  undefined4 in_cr8;
  undefined4 in_cr11;
  uint uStack_38;
  undefined1 auStack_34 [16];
  
  if (((int)(*param_2 << 0x1f) < 0) && (uVar2 = param_2[1], uVar2 != 0)) {
    iVar1 = FUN_0c1357f4(0x36);
    uVar2 = (uVar2 - 1) + iVar1 & -iVar1;
    cVar4 = SBORROW4(uVar2,0x3000);
    if (uVar2 < 0x3000) {
      uVar2 = 0x3000;
    }
    iVar1 = FUN_0c129854(auStack_34);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1298a4(auStack_34,uVar2);
      cVar4 = '\0';
      if (iVar1 == 0) goto LAB_0c21cc10;
      FUN_0c124180(0x2cb3dd54,0xae,0);
    }
  }
  else {
    if ((*param_2 & 2) == 0) {
      iVar1 = FUN_0c129a10(param_1,0,param_3,param_4);
      return -iVar1;
    }
    iVar1 = FUN_0c129854(auStack_34);
    cVar4 = '\0';
    if (iVar1 == 0) {
LAB_0c21cc10:
      if ((int)(*param_2 << 0x1e) < 0) {
        FUN_0c1298ec(auStack_34,&uStack_38);
        uStack_38 = param_2[2];
        FUN_0c1298c8(auStack_34,&uStack_38);
      }
      iVar1 = FUN_0c129a10(param_1,auStack_34,param_3,param_4);
      FUN_0c129880(auStack_34);
      return -iVar1;
    }
  }
  bVar5 = false;
  cVar3 = '\0';
  FUN_0c124180(0x2cb3dd54,0xa9,0);
  if (!bVar5 && cVar3 == cVar4) {
    iVar1 = FUN_0c129cfc();
    return iVar1;
  }
  coprocessor_function2(9,0xb,2,in_cr11,in_cr11,in_cr8);
  return -(int)param_2;
}


