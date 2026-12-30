// FUN_0c657238 @ 0xc657238  (thumb)

int FUN_0c657238(undefined4 param_1,short *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined1 auStack_19 [5];
  
  if (param_2 == (short *)0x0) {
    return -1;
  }
  auStack_19[0] = 1;
  switch(param_1) {
  case 3:
    if (iRam201272a4 != 0) {
      func_0x0c4c8db0(param_2,iRam201272a4,0x6c);
      FUN_0c6560e0(iRam201272a4);
      iRam201272a4 = 0;
      return 0;
    }
    return -1;
  case 4:
    uVar1 = FUN_0c659250(param_2,(int)param_2 + 1);
    uVar4 = (uint)uVar1;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    return -uVar4;
  case 5:
    iVar2 = FUN_0c65a47c();
    if (iVar2 != 1) {
      iVar2 = Other_Letter(0);
code_r0x0c6572c4:
      iVar3 = iVar2;
      if (iVar2 != 0) {
        iVar3 = 1;
      }
      *param_2 = (short)iVar2;
      return -iVar3;
    }
    if (cRam201279b8 == '\x02') {
      uVar5 = 0x8004;
    }
    else {
      uVar5 = 0x8002;
    }
    iVar2 = FUN_0c65a310(uVar5);
    if (iVar2 == 0) {
      FUN_0c654320();
      iVar2 = FUN_0c655d0c(uRam201272ad,uRam201272ae,0);
      FUN_0c65436c();
      iVar3 = FUN_0c65a284(0x20127420,300,0xc7167a1,0);
      if (iVar3 == 0xd) goto code_r0x0c6572c4;
      FUN_0c65a198();
    }
    *param_2 = 0xff;
    break;
  case 6:
    iVar2 = FUN_0c65a47c();
    if ((iVar2 == 1) && ((uRam20127566 & 0xf0) == 0xd0)) {
      sVar6 = 0;
    }
    else if (uRam20127566 == 1) {
      if (sRam20127568 == 0x10) {
        sVar6 = 0;
      }
      else {
        sVar6 = 5;
      }
    }
    else {
      sVar6 = 5;
    }
    *param_2 = sVar6;
    return 0;
  case 7:
    if ((*param_2 != 0) && (*(int *)(param_2 + 2) != 0)) {
      iVar2 = FUN_0c658a5c();
      param_2[4] = sRam201272d0;
      *(undefined4 *)(param_2 + 6) = uRam201272cc;
      return iVar2;
    }
    break;
  case 8:
    FUN_0c655cf8(1);
    iVar2 = FUN_0c65a47c();
    if (iVar2 != 1) {
      iVar2 = Other_Letter(1);
code_r0x0c65731a:
      *param_2 = (short)iVar2;
      FUN_0c655cf8(0);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      return -iVar2;
    }
    if (cRam201279b8 == '\x02') {
      uVar5 = 0x8004;
    }
    else {
      uVar5 = 0x8002;
    }
    iVar2 = FUN_0c65a310(uVar5);
    if (iVar2 == 0) {
      FUN_0c654320();
      iVar2 = FUN_0c655d0c(uRam201272ad,uRam201272ae,1);
      FUN_0c65436c();
      iVar3 = FUN_0c65a284(0x20127420,300,0xc7167a1,0);
      if (iVar3 == 0xd) goto code_r0x0c65731a;
      FUN_0c65a198();
      *param_2 = 0xff;
      FUN_0c655cf8(0);
    }
    else {
      *param_2 = 0xff;
      FUN_0c655cf8(0);
    }
    break;
  case 9:
    *(bool *)param_2 = (char)uRam20127566 == '\x01';
    return 0;
  case 10:
    FUN_0c656724();
    iVar2 = FUN_0c65a310(0x8002);
    if (iVar2 == 0) {
      FUN_0c654320();
      iVar2 = FUN_0c655de8(uRam201272ad,uRam201272ae,auStack_19);
      if (iVar2 == 0) {
        param_2[1] = 0;
        *(undefined1 *)param_2 = auStack_19[0];
        return 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    FUN_0c65436c();
    param_2[1] = (short)iVar2;
    *(undefined1 *)param_2 = auStack_19[0];
    break;
  case 0xb:
    iVar2 = FUN_0c654504();
    if (iVar2 == 0) {
      iVar3 = FUN_0c655e74(param_2);
      iVar2 = iVar3;
      if (iVar3 != 0) {
        iVar2 = 1;
      }
      *param_2 = (short)iVar3;
      return -iVar2;
    }
    FUN_0c65436c();
    *param_2 = (short)iVar2;
  }
  return -1;
}


