// FUN_0c123e94 @ 0xc123e94  (thumb)

undefined4 FUN_0c123e94(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *param_1;
  iVar5 = *param_2;
  uVar1 = *(uint *)(iVar4 + 0xc);
  if (uVar1 != 0) {
    uVar1 = func_0x0c434888();
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    if (uVar1 == 0) goto LAB_0c123ec2;
LAB_0c123efa:
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = func_0x0c434888();
    bVar6 = uVar2 <= uVar1;
    if (uVar1 == uVar2) {
LAB_0c123ec2:
      uVar1 = *(uint *)(iVar4 + 0x14);
      if (uVar1 != 0) {
        uVar1 = func_0x0c434888();
      }
      if (*(int *)(iVar5 + 0x14) == 0) {
        if (uVar1 != 0) goto LAB_0c123efa;
      }
      else {
        uVar2 = func_0x0c434888();
        bVar6 = uVar2 <= uVar1;
        if (uVar1 != uVar2) goto LAB_0c123eb2;
      }
      uVar1 = *(uint *)(iVar4 + 4);
      if (uVar1 != 0) {
        uVar1 = func_0x0c434888();
      }
      if (*(int *)(iVar5 + 4) == 0) {
        if (uVar1 != 0) goto LAB_0c123efa;
      }
      else {
        uVar2 = func_0x0c434888();
        bVar6 = uVar2 <= uVar1;
        if (uVar1 != uVar2) goto LAB_0c123eb2;
      }
      if (*(int *)(iVar5 + 0x30) <= *(int *)(iVar4 + 0x30)) goto LAB_0c123efa;
    }
    else {
LAB_0c123eb2:
      if (bVar6) goto LAB_0c123efa;
    }
    uVar3 = 1;
  }
  return uVar3;
}


