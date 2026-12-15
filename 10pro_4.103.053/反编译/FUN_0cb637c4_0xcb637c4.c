// FUN_0cb637c4 @ 0xcb637c4  (thumb)

int FUN_0cb637c4(int param_1,int param_2,byte *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 auStack_40 [24];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar3 = FUN_0cb735e0(param_3,0,8);
  if (iVar3 == 0) {
    FUN_0ca4ee80(param_1,0x2cbd8db4);
    if (param_2 != 0) {
      iVar3 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(iVar3 + param_1,0x2cd1d7f8,param_2);
    }
    iVar3 = func_0x0cbbb1f8(param_1);
    uStack_1c = (uint)*param_3;
    uStack_20 = (uint)param_3[1];
    uStack_24 = (uint)param_3[2];
    uStack_28 = (uint)param_3[3];
    FUN_0ca468b8(iVar3 + param_1,0x2cd1d764,param_3[5],param_3[4]);
    FUN_0ca4ee80(param_1,0x2cce0c80);
    if (((param_3[2] == 0x9e) && (param_3[1] == 0x8b)) && (*param_3 < 0x40)) {
      if (*param_3 == 0x33) {
        uVar5 = 0x2cd1d784;
      }
      else {
        uVar5 = 0x2cd1d78c;
      }
      FUN_0ca4ee80(param_1,uVar5);
      if (param_3[3] != 0) {
        FUN_0ca4ee80(param_1,0x2cd1d794);
      }
    }
    switch(param_3[6]) {
    case 0:
      FUN_0ca4ee80(param_1,0x2cd1d79c);
      break;
    case 1:
      FUN_0ca4ee80(param_1,0x2cd1d7a0);
      bVar6 = param_3[5] & 0xc0;
      if (bVar6 == 0x40) {
        FUN_0ca4ee80(param_1,0x2cd1d7c0);
      }
      else if (bVar6 == 0xc0) {
        FUN_0ca4ee80(param_1,0x2cd1d7a8);
      }
      else if ((param_3[5] & 0xc0) == 0) {
        FUN_0ca4ee80(param_1,0x2cd1d7b0);
      }
      else {
        FUN_0ca4ee80(param_1,0x2cd1d7c4);
      }
      break;
    case 2:
      FUN_0ca4ee80(param_1,0x2cd1d7d0);
      break;
    case 3:
      FUN_0ca4ee80(param_1,0x2cd1d7dc);
      break;
    default:
      iVar3 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(iVar3 + param_1,0x2cc3e7b4,param_3[6]);
    }
    pcVar4 = (char *)0x2cbefbd8;
  }
  else {
    if (param_2 != 0) {
      iVar3 = func_0x0cbbb1f8();
      FUN_0ca49bf8(auStack_40,iVar3 + param_1,0x7fffffff);
      iVar3 = FUN_0ca4bfd4(auStack_40,0x2cd1d7e8,&stack0xfffffff8);
      return iVar3;
    }
    pcVar4 = (char *)0x2cd1d758;
  }
  iVar3 = func_0x0cbbb1f8();
  cVar1 = *pcVar4;
  pcVar2 = (char *)(param_1 + iVar3);
  while (cVar1 != '\0') {
    *pcVar2 = cVar1;
    pcVar4 = pcVar4 + 1;
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar4;
  }
  *pcVar2 = '\0';
  return param_1;
}


