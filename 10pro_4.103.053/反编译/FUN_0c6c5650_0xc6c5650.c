// FUN_0c6c5650 @ 0xc6c5650  (thumb)

int FUN_0c6c5650(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  pcVar1 = pcRam20108e94;
  if (pcRam20108e94 == (char *)0x0) {
    return param_2;
  }
  if (*pcRam20108e94 == '\0') {
    iVar2 = FUN_0c6c5448(param_4);
    if (param_3 + 1 == iVar2) {
      iVar2 = FUN_0ca41974(0x2cc6c17c);
      uVar6 = 0xc6c5639;
      iVar3 = 0x2cc6c14c;
LAB_0c6c5734:
      if (iVar2 != 0) {
        iVar5 = 0;
        piVar4 = (int *)0x0;
        goto joined_r0x0c6c56c8;
      }
    }
    else if (*(int *)(pcVar1 + 0xc) != 0) {
      if (param_3 == 0) {
        iVar2 = FUN_0ca41974(0x2cc6bcd4);
        uVar6 = 0xc6c53bd;
        iVar3 = 0x2cc6c120;
        goto LAB_0c6c5734;
      }
      param_3 = param_3 - 1;
    }
  }
  (**(code **)(param_4 + 0x88))(param_4,pcVar1[1],param_3 & 0xffff,7);
  piVar4 = *(int **)(pcVar1 + 0x24);
  if (piVar4 == (int *)0x0) {
    return param_2;
  }
  iVar2 = FUN_0ca41974(piVar4[1]);
  iVar3 = *piVar4;
  if (iVar3 != 0) {
    FUN_0ca46938(0x20108e54,0x40,0x2cc6c190,0x40,iVar3);
    iVar3 = 0x20108e54;
  }
  iVar5 = piVar4[2];
  uVar6 = 0xc6c5601;
joined_r0x0c6c56c8:
  if (param_2 == 0) {
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(param_2,iVar3,iVar2,0,0,0,0);
  }
  else {
    FUN_0c5f7534(param_2,iVar3,iVar2,0,0,0);
    func_0x0c5964a8(param_2,0xc6c5601);
    func_0x0c5964a8(param_2,0xc6c53bd);
    func_0x0c5964a8(param_2,0xc6c5639);
  }
  FUN_0c5f7ad4(param_2,1);
  *(int *)(param_2 + 0x18) = iVar5;
  func_0x0c595e50(param_2,uVar6,4,param_4);
  if (piVar4 != (int *)0x0) {
    func_0x0c596b38(*piVar4);
    func_0x0c596b38(piVar4[1]);
    func_0x0c596b38(piVar4);
  }
  return param_2;
}


