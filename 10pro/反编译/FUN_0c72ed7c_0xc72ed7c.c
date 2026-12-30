// FUN_0c72ed7c @ 0xc72ed7c  (thumb)

undefined4 FUN_0c72ed7c(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uStack_2c;
  
  pcVar7 = *(char **)(param_2 + 8);
  if (*(byte *)(param_2 + 4) < 2) {
    iVar3 = func_0x0c4c85b0();
    uVar1 = uRam2cb66f86;
    if (*(char *)(param_1 + iVar3 + -1) != '\n') {
      *(undefined2 *)(param_1 + iVar3) = uRam2cb66f84;
      *(undefined1 *)(param_1 + iVar3 + 2) = uVar1;
    }
  }
  if (pcVar7 == (char *)0x0) {
    uStack_2c = 0;
  }
  else if (param_3 == 0) {
    uStack_2c = 0;
    while (*pcVar7 != '\0') {
      uVar2 = func_0x0c4c85b0(pcVar7);
      iVar3 = func_0x0c4c8538(pcVar7,0x5b,uVar2);
      if (iVar3 == 0) {
        return uStack_2c;
      }
      iVar4 = func_0x0c4c8538(pcVar7,0x78,uVar2);
      iVar8 = iVar3 + 1;
      uVar2 = func_0x0c4c85b0(iVar8);
      iVar5 = func_0x0c4c8538(iVar8,0x5d,uVar2);
      iVar3 = FUN_0c73dea8(iVar4 + -1,iVar3);
      if (*(byte *)(param_2 + 4) == 2) {
        if (iVar3 == 0) goto LAB_0c72ee76;
      }
      else if (*(byte *)(param_2 + 4) < 2) {
        if (iVar3 == 0) {
          iVar4 = func_0x0c4c85b0(param_1);
          uStack_2c = 1;
          *(undefined2 *)(param_1 + iVar4) = uRam2cc1ec0c;
        }
        else {
          iVar4 = func_0x0c4c85b0(param_1);
          *(undefined2 *)(param_1 + iVar4) = uRam2cc124d0;
        }
        iVar4 = func_0x0c4c85b0(param_1);
        uVar2 = FUN_0c73dff0(iVar3);
        FUN_0c12a83c(param_1 + iVar4,0x2cc2bd14,uVar2);
        iVar3 = func_0x0c4c85b0(param_1);
        func_0x0c4c8db0(iVar3 + param_1,iVar8,iVar5 - iVar8);
        iVar3 = func_0x0c4c85b0(param_1);
        uVar1 = uRam2cb66f86;
        *(undefined2 *)(param_1 + iVar3) = uRam2cb66f84;
        *(undefined1 *)(param_1 + iVar3 + 2) = uVar1;
      }
      uVar2 = func_0x0c4c85b0(iVar5);
      iVar3 = func_0x0c4c8538(iVar5,0x2c,uVar2);
      if (iVar3 == 0) {
        return uStack_2c;
      }
      pcVar7 = (char *)(iVar3 + 1);
    }
  }
  else {
    uStack_2c = 0;
    while (*pcVar7 != '\0') {
      uVar2 = func_0x0c4c85b0(pcVar7);
      iVar3 = func_0x0c4c8538(pcVar7,0x5b,uVar2);
      if (iVar3 == 0) {
        return uStack_2c;
      }
      iVar4 = func_0x0c4c8538(pcVar7,0x78,uVar2);
      iVar8 = iVar3 + 1;
      uVar2 = func_0x0c4c85b0(iVar8);
      iVar5 = func_0x0c4c8538(iVar8,0x5d,uVar2);
      uVar6 = FUN_0c73dea8(iVar4 + -1,iVar3);
      if (*(byte *)(param_2 + 4) == 2) {
        if (param_3 == uVar6) {
LAB_0c72ee76:
          iVar3 = func_0x0c4c85b0(param_1);
          func_0x0c4c8db0(iVar3 + param_1,iVar8,iVar5 - iVar8);
          return 1;
        }
      }
      else if (*(byte *)(param_2 + 4) < 2) {
        if ((uVar6 == 0) || ((uVar6 & ~param_3) != 0)) {
          iVar3 = func_0x0c4c85b0(param_1);
          *(undefined2 *)(param_1 + iVar3) = uRam2cc124d0;
        }
        else {
          iVar3 = func_0x0c4c85b0(param_1);
          uStack_2c = 1;
          *(undefined2 *)(param_1 + iVar3) = uRam2cc1ec0c;
        }
        iVar3 = func_0x0c4c85b0(param_1);
        uVar2 = FUN_0c73dff0(uVar6);
        FUN_0c12a83c(param_1 + iVar3,0x2cc2bd14,uVar2);
        iVar3 = func_0x0c4c85b0(param_1);
        func_0x0c4c8db0(iVar3 + param_1,iVar8,iVar5 - iVar8);
        iVar3 = func_0x0c4c85b0(param_1);
        uVar1 = uRam2cb66f86;
        *(undefined2 *)(param_1 + iVar3) = uRam2cb66f84;
        *(undefined1 *)(iVar3 + param_1 + 2) = uVar1;
      }
      uVar2 = func_0x0c4c85b0(iVar5);
      iVar3 = func_0x0c4c8538(iVar5,0x2c,uVar2);
      if (iVar3 == 0) {
        return uStack_2c;
      }
      pcVar7 = (char *)(iVar3 + 1);
    }
  }
  return uStack_2c;
}


