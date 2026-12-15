// FUN_0c4cea0c @ 0xc4cea0c  (thumb)

int FUN_0c4cea0c(int param_1,uint *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar7 = (*param_2 << 0x10) >> 0x1c;
  uVar6 = *param_2 & 0xfff;
  if (uVar7 - 5 < 2) {
    iVar2 = param_1;
    if (uVar6 == 0x114) {
FUN_0c4ceb02:
      if (*(char *)*param_3 != '\0') {
        uVar8 = FUN_0c4cdef0(param_1,(char *)*param_3,0);
        iVar4 = (int)uVar8;
        iVar2 = iVar4;
        if (iVar4 != 0) {
          iVar2 = FUN_0c4f6a40(uVar7,(int)((ulonglong)uVar8 >> 0x20),*param_3,param_3[1]);
          *param_2 = uVar6 | 0x5000;
          *param_3 = iVar4;
        }
      }
      return iVar2;
    }
    if (uVar6 == 0xc2) {
      iVar2 = func_0x0c597140(*param_3,0x2cbe8eb8);
      if (iVar2 == 0) {
        return 0;
      }
      goto FUN_0c4ceb02;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
      uVar5 = *(uint *)(param_1 + 0x4c);
    }
    else {
      uVar5 = (uint)(*(byte *)(param_1 + 0x48) >> 1);
    }
    if ((((uVar5 == 5) &&
         (iVar2 = FUN_0c9c2e88(param_1 + 0x48,0,0xffffffff,0x2ccc7c7c,5), iVar2 == 0)) &&
        (uVar6 == 0x125)) || (uVar6 - 0xba < 2)) goto FUN_0c4ceb02;
    if (uVar6 != 0x104) {
      return iVar2;
    }
    iVar2 = func_0x0c597140(*param_3,0x2cbbcebc);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    if (uVar6 != 0x104) {
      return param_1;
    }
    if (uVar7 != 2) {
      return param_1;
    }
    if (*param_3 != 1) {
      return param_1;
    }
  }
  pbVar1 = (byte *)FUN_0c3937d0();
  if ((int)((uint)*pbVar1 << 0x1f) < 0) {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    pbVar1 = pbVar1 + 1;
  }
  iVar2 = func_0x0c597140(pbVar1,0x2cc782e8);
  if (iVar2 == 0) {
    uVar3 = 0x2cbe0bd4;
  }
  else {
    uVar3 = 0x2cc1c20c;
  }
  uStack_28 = FUN_0ca4e878(uVar3);
  uStack_2c = 0x5105;
  FUN_0c4cea0c(param_1,&uStack_2c,&uStack_28);
  uVar3 = uStack_2c;
  uVar8 = FUN_0c4ce874(param_1,uStack_2c,&uStack_28);
  if ((int)uVar8 != 0) {
    return (int)uVar8;
  }
  iVar2 = FUN_0c4f69f4(uVar3,(int)((ulonglong)uVar8 >> 0x20),uStack_28,uStack_24);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      *(int *)(param_1 + 0x78) = iVar2;
      goto LAB_0c4ceaac;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) goto LAB_0c4ceaac;
  }
  *(int *)(iVar4 + 0x10) = iVar2;
LAB_0c4ceaac:
  *(int *)(param_1 + 0x7c) = iVar2;
  return param_1;
}


