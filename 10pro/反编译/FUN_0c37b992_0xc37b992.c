// FUN_0c37b992 @ 0xc37b992  (FUN_0c3a2658)

void FUN_0c37b992(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_2;
  if ((((iVar2 != 0) && (param_2[1] != 0)) && (*(char *)((int)param_2 + 0xb) != '\0')) &&
     (uVar3 = param_2[1] & 0xff, uVar3 - 1 < 100)) {
    iVar1 = func_0x0c3725c0(param_1,param_2,iVar2,0);
    if (iVar1 == 0) {
      func_0x0c130d20(4,0x2cb73b50,0x2cb73764,iVar2,uVar3);
    }
    else {
      func_0x0c130d20(7,0x2cb73b68,0x2cb73764,uVar3,iVar2);
      func_0x0c37b8b8(param_1,iVar2,uVar3,1);
      iVar2 = FUN_unresolved(param_1);
      if ((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x10))) {
        func_0x0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0x78,uRam2cdc30a4);
        func_0x0c130d20(7,0x2cb7389c,0x2cb73764,*(undefined1 *)(param_1 + 0x7c),
                        *(undefined4 *)(param_1 + 0x78));
      }
    }
  }
  return;
}


