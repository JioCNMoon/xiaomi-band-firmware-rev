// FUN_0ca5d560 @ 0xca5d560  (thumb)

undefined4 FUN_0ca5d560(undefined4 param_1,int param_2,uint param_3,int *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iStack_28;
  undefined4 auStack_24 [2];
  
  iVar2 = FUN_0ca21648(param_1,auStack_24,&iStack_28);
  if (iVar2 != 0) {
LAB_0ca5d57a:
    if (-1 < iVar2) {
      return 0;
    }
    iVar2 = -iVar2;
    goto LAB_0ca5d5de;
  }
  if (param_4 == (int *)0x0) {
    FUN_0ca0f3b8(auStack_24[0]);
    iVar2 = 0xe;
    goto LAB_0ca5d5de;
  }
  if ((iStack_28 == 0) || (*(int *)(iStack_28 + 4) == 0)) {
    FUN_0ca0f3b8(auStack_24[0]);
    iVar2 = 9;
    goto LAB_0ca5d5de;
  }
  pcVar5 = *(code **)(*(int *)(iStack_28 + 8) + 0x44);
  if ((pcVar5 != (code *)0x0) &&
     (iVar2 = (*pcVar5)(iStack_28,param_2,param_3,param_4,param_5), iVar2 != -0x5c)) {
    if (iVar2 != -0x19) {
      FUN_0ca0f3b8(auStack_24[0]);
      goto LAB_0ca5d57a;
    }
    goto LAB_0ca5d5d8;
  }
  if (param_2 != 1) goto FUN_0ca5d5d6;
  iVar2 = *(int *)(iStack_28 + 4);
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
  case 7:
    if (param_5 == 4) {
      iVar6 = *param_4;
      FUN_0ca42594(iVar2 + 0x10);
      uVar4 = 1 << (param_3 & 0xff);
      if (iVar6 == 0) {
        uVar4 = *(uint *)(iVar2 + 0x28) & ~uVar4;
      }
      else {
        uVar4 = uVar4 | *(uint *)(iVar2 + 0x28);
      }
      *(uint *)(iVar2 + 0x28) = uVar4;
      FUN_0ca42720(iVar2 + 0x10);
      FUN_0ca0f3b8(auStack_24[0]);
      return 0;
    }
    break;
  default:
    goto FUN_0ca5d5d6;
  case 0xb:
  case 0xc:
    if (param_5 == 0x10) {
      sVar1 = FUN_0ca611c0(param_4,2);
      if (param_3 == 0xb) {
        *(short *)(iVar2 + 0x2c) = sVar1;
      }
      if (param_3 != 0xb) {
        *(short *)(iVar2 + 0x2e) = sVar1;
      }
      uVar4 = 1 << (param_3 & 0xff);
      if (sVar1 != 0) {
        *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & ~uVar4;
        FUN_0ca0f3b8(auStack_24[0]);
        return 0;
      }
      *(uint *)(iVar2 + 0x28) = uVar4 | *(uint *)(iVar2 + 0x28);
      FUN_0ca0f3b8(auStack_24[0]);
      return 0;
    }
    break;
  case 0x40:
  case 0x42:
    if ((param_5 != 4) || (*param_4 < 0)) break;
    goto FUN_0ca5d5d6;
  case 0x44:
  case 0x45:
  case 0x49:
    break;
  }
  FUN_0ca0f3b8(auStack_24[0]);
  iVar2 = 0x16;
LAB_0ca5d5de:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
FUN_0ca5d5d6:
LAB_0ca5d5d8:
  FUN_0ca0f3b8(auStack_24[0]);
  iVar2 = 0x5c;
  goto LAB_0ca5d5de;
}


