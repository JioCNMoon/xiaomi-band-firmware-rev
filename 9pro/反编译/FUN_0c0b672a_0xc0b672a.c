// FUN_0c0b672a @ 0xc0b672a  (thumb)

int FUN_0c0b672a(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iStack_24;
  
  uVar5 = *param_1;
  iStack_24 = 0;
  iStack_24 = FUN_0c0b63de();
  if (iStack_24 != 0) {
    return iStack_24;
  }
  uVar4 = (int)*(short *)((int)param_1 + 0x16) + (int)*(short *)((int)param_1 + 0x3a) + param_2;
  uVar6 = param_1[1];
  if (uVar6 < uVar4) {
    uVar4 = uVar4 + 7 & 0xfffffff8;
    if (0x7fff < uVar4) {
      return 10;
    }
    uVar2 = FUN_0c0b6396(uVar5,8,uVar6,uVar4,param_1[6],&iStack_24);
    param_1[6] = uVar2;
    if (iStack_24 != 0) goto LAB_0c0b6846;
    uVar2 = FUN_0c0b6396(uVar5,1,uVar6,uVar4,param_1[7],&iStack_24);
    param_1[7] = uVar2;
    if (iStack_24 != 0) goto LAB_0c0b6846;
    if (*(char *)(param_1 + 4) != '\0') {
      iVar3 = FUN_0c0b6396(uVar5,8,uVar6 << 1,uVar4 << 1,param_1[10],&iStack_24);
      param_1[10] = iVar3;
      if (iStack_24 != 0) goto LAB_0c0b6846;
      func_0x0c434b28(iVar3 + uVar4 * 8,iVar3 + uVar6 * 8,uVar6 << 3);
      param_1[0xb] = param_1[10] + uVar4 * 8;
    }
    bVar1 = true;
    param_1[1] = uVar4;
  }
  else {
    bVar1 = false;
  }
  iStack_24 = FUN_0c0b63de(param_1);
  if (iStack_24 != 0) {
    return iStack_24;
  }
  uVar4 = (int)*(short *)(param_1 + 5) + (int)*(short *)(param_1 + 0xe) + param_3;
  if ((uint)param_1[2] < uVar4) {
    uVar4 = uVar4 + 3 & 0xfffffffc;
    if (0x7fff < uVar4) {
      return 10;
    }
    uVar5 = FUN_0c0b6396(uVar5,2,param_1[2],uVar4,param_1[8],&iStack_24);
    param_1[8] = uVar5;
    if (iStack_24 != 0) goto LAB_0c0b6846;
    param_1[2] = uVar4;
  }
  else if (!bVar1) goto LAB_0c0b6846;
  FUN_0c0b4058(param_1);
LAB_0c0b6846:
  if (iStack_24 != 0) {
    FUN_0c0b66c6(param_1);
  }
  return iStack_24;
}


