// ancs_ams_connect_remote @ 0xc0432d0  (thumb)

undefined4 ancs_ams_connect_remote(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1[4] + 0x1c);
  iVar5 = *piVar4;
  iVar3 = param_1[5];
  func_0x0c069e40(piVar4 + 0x13);
  if (param_3 == 0) {
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    uVar2 = 0;
  }
  else if (*(int *)(iVar3 + 8) == 0) {
    *(int *)(iVar3 + 8) = param_2;
    *(int **)(param_2 + 0x14) = param_1;
    if (*(int *)(*(int *)(iVar5 + 0xc) + 0x14) == 0) {
      uVar1 = dots_sample(piVar4,iVar3);
    }
    else if (*param_1 << 0x19 < 0) {
      uVar1 = 1;
    }
    else if (*(short *)(iVar3 + 0x10) < 1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    if (*(char *)(iVar3 + 0xc) != '\0') {
      uVar1 = uVar1 | 2;
    }
    func_0x0c2fa58c(iVar3 + 8,1,uVar1,*(char *)(iVar3 + 0xc),param_4);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffe4;
  }
  func_0x0c069ed4(piVar4 + 0x13);
  return uVar2;
}


