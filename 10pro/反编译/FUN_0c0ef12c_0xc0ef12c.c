// FUN_0c0ef12c @ 0xc0ef12c  (thumb)

uint FUN_0c0ef12c(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int unaff_r4;
  uint uVar2;
  undefined4 unaff_r6;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_70 [8];
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar3 = *piVar4;
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0c124180(0x2cb25444,0x1d5,0);
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    unaff_r4 = param_1;
    unaff_r6 = param_2;
    if (iVar5 != -1) {
      if (*(int *)(iVar3 + 0x18) == 0) {
        FUN_0c124180(0x2cb25444,0x52b);
        goto LAB_0c0ef208;
      }
      func_0x0c4c8980(&iStack_68,0,0x48);
      uVar1 = (**(code **)(iVar3 + 0x18))(iVar3,iVar5,&iStack_68);
      goto joined_r0x0c0ef1fa;
    }
  }
  if (*(int *)(iVar3 + 4) == 0) {
LAB_0c0ef208:
    FUN_0c124180(0x2cb25444,0x55f);
    return 0xffffffe5;
  }
  iStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uVar1 = (**(code **)(*piVar4 + 4))(*piVar4,(char)piVar4[1],&iStack_68);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = (**(code **)*piVar4)((undefined4 *)*piVar4,auStack_70);
  param_1 = unaff_r4;
  param_2 = unaff_r6;
joined_r0x0c0ef1fa:
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (uStack_64 <= uVar1) {
    return 0xffffffe5;
  }
  if (uStack_64 < uVar1 + param_3) {
    uVar2 = uStack_64 - uVar1;
  }
  else {
    uVar2 = (uVar1 + param_3) - uVar1;
  }
  func_0x0c4c8db0(iStack_68 + uVar1,param_2,uVar2);
  uVar1 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar1 + uVar2;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar1,uVar2);
  return uVar2;
}


