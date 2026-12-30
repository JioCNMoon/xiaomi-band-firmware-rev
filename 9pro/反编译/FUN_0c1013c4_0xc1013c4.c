// FUN_0c1013c4 @ 0xc1013c4  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c1013c4(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  bVar1 = *(byte *)(param_2 + 2);
  if (((*(byte *)(param_3 + 2) ^ bVar1) & 0x3f) != 0) {
    if (((*(byte *)(param_3 + 2) ^ bVar1) & 0xf) != 0) {
      return false;
    }
    if ((bVar1 & 0xf) != 3) {
      return false;
    }
    if (bVar1 == 3) {
      iStack_30 = *param_2;
      iStack_2c = param_2[1];
    }
    else {
      iVar2 = FUN_0c0fed24(param_2,&iStack_30);
      if (iVar2 == 0) {
        return false;
      }
    }
    if ((char)param_3[2] == '\x03') {
      iStack_38 = *param_3;
      iStack_34 = param_3[1];
    }
    else {
      iVar2 = FUN_0c0fed24(param_3,&iStack_38,0);
      if (iVar2 == 0) {
        return false;
      }
    }
code_r0x0c10140e:
    if (iStack_2c == iStack_34 && iStack_30 == iStack_38) {
      return true;
    }
    return false;
  }
  switch(bVar1 & 0x3f) {
  case 0:
  case 1:
  case 0x11:
    goto LAB_0c10141a;
  default:
    return *param_2 == *param_3;
  case 3:
    iStack_30 = *param_2;
    iStack_2c = param_2[1];
    iStack_38 = *param_3;
    iStack_34 = param_3[1];
    goto code_r0x0c10140e;
  case 5:
    if (*param_2 == *param_3) {
      return true;
    }
    if (param_1 == 0) {
      return false;
    }
    iVar2 = *(int *)(*param_2 + 0x18);
    if (((iVar2 == 0) || ((int)((uint)*(byte *)(iVar2 + 6) << 0x1a) < 0)) ||
       (iVar2 = FUN_0c0fe930(iVar2,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc)), iVar2 == 0))
    {
      iVar2 = *(int *)(*param_3 + 0x18);
code_r0x0c1014c8:
      if (iVar2 == 0) {
        return false;
      }
      if ((int)((uint)*(byte *)(iVar2 + 6) << 0x1a) < 0) {
        return false;
      }
      iVar2 = FUN_0c0fe930(iVar2,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
      if (iVar2 == 0) {
        return false;
      }
    }
    break;
  case 7:
    if (*param_2 == *param_3) {
      return true;
    }
    if (param_1 == 0) {
      return false;
    }
    iVar2 = *(int *)(*param_2 + 0xc);
    if (((iVar2 == 0) || ((int)((uint)*(byte *)(iVar2 + 6) << 0x1a) < 0)) ||
       (iVar2 = FUN_0c0fe930(iVar2,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc)), iVar2 == 0))
    {
      iVar2 = *(int *)(*param_3 + 0xc);
      goto code_r0x0c1014c8;
    }
    break;
  case 0x13:
    iVar2 = FUN_0c4865a8(*param_2,param_2[1],*param_3,param_3[1]);
    if (iVar2 != 0) {
      return true;
    }
    return false;
  case 0x14:
    iVar2 = *param_2;
    iVar3 = *param_3;
    if (iVar2 != iVar3) {
      if (*(int *)(iVar2 + 0xc) != *(int *)(iVar3 + 0xc)) {
        return false;
      }
      iVar2 = FUN_0c06674e(iVar2 + 0x10,iVar3 + 0x10);
      return iVar2 == 0;
    }
    goto LAB_0c10141a;
  }
  FUN_0c0fe38a(param_1,iVar2,param_2,param_3,*(undefined4 *)(param_1 + 0xc));
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
  if ((bVar1 == 1) || ((bVar1 & 0xf) == 0)) {
    return false;
  }
LAB_0c10141a:
  return true;
}


