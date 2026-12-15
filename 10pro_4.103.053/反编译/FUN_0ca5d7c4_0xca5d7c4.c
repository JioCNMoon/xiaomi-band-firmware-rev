// FUN_0ca5d7c4 @ 0xca5d7c4  (thumb)

int FUN_0ca5d7c4(undefined4 param_1,int param_2,uint param_3,uint *param_4,uint *param_5)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0ca21648(param_1,&uStack_24,&iStack_28);
  if (iVar2 != 0) {
LAB_0ca5d7de:
    if (-1 < iVar2) {
      return iVar2;
    }
    iVar2 = -iVar2;
    goto LAB_0ca5d85c;
  }
  if (((param_4 == (uint *)0x0) || (param_5 == (uint *)0x0)) || (*param_5 == 0)) goto LAB_0ca5da74;
  if ((iStack_28 == 0) || (*(int *)(iStack_28 + 4) == 0)) {
    FUN_0ca0f3b8(uStack_24);
    iVar2 = 9;
    goto LAB_0ca5d85c;
  }
  pcVar5 = *(code **)(*(int *)(iStack_28 + 8) + 0x40);
  if ((pcVar5 != (code *)0x0) &&
     (iVar2 = (*pcVar5)(iStack_28,param_2,param_3,param_4,param_5), iVar2 != -0x5c)) {
    if (iVar2 != -0x19) {
      FUN_0ca0f3b8(uStack_24);
      goto LAB_0ca5d7de;
    }
LAB_0ca5d856:
    FUN_0ca0f3b8(uStack_24);
    iVar2 = 0x5c;
    goto LAB_0ca5d85c;
  }
  if (param_2 != 1) {
FUN_0ca5d854:
    goto LAB_0ca5d856;
  }
  iVar2 = *(int *)(iStack_28 + 4);
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
  case 7:
    if (3 < *param_5) {
      *param_4 = (uint)((1 << (param_3 & 0xff) & *(uint *)(iVar2 + 0x28)) != 0);
      *param_5 = 4;
      FUN_0ca0f3b8(uStack_24);
      return 0;
    }
    break;
  default:
    goto FUN_0ca5d854;
  case 0xb:
  case 0xc:
    if (0xf < *param_5) {
      if (param_3 == 0xb) {
        uVar1 = *(undefined2 *)(iVar2 + 0x2c);
      }
      else {
        uVar1 = *(undefined2 *)(iVar2 + 0x2e);
      }
      FUN_0ca61188(uVar1,param_4);
      *param_5 = 0x10;
      FUN_0ca0f3b8(uStack_24);
      return 0;
    }
    goto LAB_0ca5da74;
  case 0x40:
    if (3 < *param_5) {
      uVar4 = 0;
LAB_0ca5da4a:
      iVar2 = FUN_0ca54b8c(0xc4,uVar4);
      *param_4 = iVar2 * 0xc4;
      *param_5 = 4;
      FUN_0ca0f3b8(uStack_24);
      return 0;
    }
    goto LAB_0ca5da74;
  case 0x42:
    if (3 < *param_5) {
      uVar4 = 1;
      goto LAB_0ca5da4a;
    }
LAB_0ca5da74:
    FUN_0ca0f3b8(uStack_24);
    goto LAB_0ca5da7a;
  case 0x44:
    if (3 < *param_5) {
      *param_4 = (uint)*(byte *)(iStack_28 + 1);
      *param_5 = 4;
      FUN_0ca0f3b8(uStack_24);
      return 0;
    }
    break;
  case 0x45:
    if (*param_5 == 4) {
      *param_4 = (int)*(short *)(iVar2 + 0x24);
      *(undefined2 *)(iVar2 + 0x24) = 0;
      FUN_0ca0f3b8(uStack_24);
      return 0;
    }
    break;
  case 0x49:
    if (3 < *param_5) {
      *param_4 = ((uint)*(byte *)(iVar2 + 0x30) << 0x1b) >> 0x1f;
      *param_5 = 4;
      FUN_0ca0f3b8(uStack_24);
      return 0;
    }
  }
  FUN_0ca0f3b8(uStack_24);
LAB_0ca5da7a:
  iVar2 = 0x16;
LAB_0ca5d85c:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return -1;
}


