// FUN_0c895424 @ 0xc895424  (thumb)

uint FUN_0c895424(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(byte *)(param_1 + 0xad) & 1;
  if ((*(byte *)(param_1 + 0xad) & 1) == 0) {
    func_0x0c596c78(2,0x2ccc21c8,0x57d,0x2cdfaac4,0x2ccc2224);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      uVar3 = FUN_0c885c0c();
      *(undefined4 *)(param_1 + 0x7c) = uVar3;
      func_0x0c597290(uVar3,5,0,0xfffffff6);
      func_0x0c596cf0(*(undefined4 *)(param_1 + 0x7c),0x40000);
      func_0x0c5964b8(*(undefined4 *)(param_1 + 0x7c),0x1000);
      iVar4 = *(int *)(param_1 + 0x7c);
    }
    if (0 < *(int *)(param_1 + 0x90)) {
      iVar1 = 0;
      piVar5 = (int *)(*(int *)(param_1 + 0x88) + -4);
      do {
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + 1;
        if (*(char *)(*piVar5 + 0x1c) == '\x02') {
          uVar3 = 1;
          goto LAB_0c895466;
        }
      } while (iVar1 != *(int *)(param_1 + 0x90));
    }
    uVar3 = 0;
LAB_0c895466:
    FUN_0c885c28(iVar4);
    FUN_0c8860b0(*(undefined4 *)(param_1 + 0x7c),uVar3);
    iVar4 = *(int *)(param_1 + 0x84);
    if ((((iVar4 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
       ((iVar4 != *(int *)(param_1 + 0xcc) &&
        (iVar1 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4), iVar1 != 0)))) {
      FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar1 + 0x24));
      *(int *)(param_1 + 0xcc) = iVar4;
    }
    FUN_0c890aac(param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x7c);
    iVar4 = func_0x0c597298(uVar3);
    if (iVar4 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
    }
    else {
      iVar4 = func_0x0c596478();
      func_0x0c5973a8(uVar3,iVar4 + -1);
    }
    uVar2 = *(uint *)(param_1 + 0x7c);
  }
  return uVar2;
}


