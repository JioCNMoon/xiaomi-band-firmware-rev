// FUN_0c2cb994 @ 0xc2cb994  (thumb)

uint FUN_0c2cb994(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_4 + 8);
  cVar1 = *(char *)(*(int *)(iVar5 + 0x2c0) + 3);
  if ((*(int *)(param_4 + 0xa0) != 0) ||
     (iVar3 = FUN_0c2cb7dc(param_4 + 0x98,iVar5,param_3,0,param_4), iVar3 != 0)) {
    if ((cVar1 == '\0') ||
       ((((int)(uint)(*(uint *)(param_4 + 0xa8) < 2000) <= *(int *)(param_4 + 0xac) ||
         (*(char *)(iVar5 + 0x1b4) != '\0')) ||
        (iVar3 = func_0x0c596668(param_1,0,param_3 * param_2), iVar3 == 0)))) {
      uVar2 = FUN_0ca47704(param_1,param_2,param_3,*(undefined4 *)(param_4 + 0xa0));
      if (param_3 * param_2 - uVar2 == 0) {
        uVar4 = *(uint *)(param_4 + 0xa8);
        *(uint *)(param_4 + 0xa8) = uVar4 + uVar2;
        *(uint *)(param_4 + 0xac) = *(int *)(param_4 + 0xac) + (uint)CARRY4(uVar4,uVar2);
      }
      if (*(char *)(iVar5 + 0x1ae) != '\0') {
        *(undefined1 *)(iVar5 + 0x1ae) = 0;
        FUN_0c29eca8(*(undefined4 *)(param_4 + 0x10));
      }
      if (*(char *)(iVar5 + 0x1ad) == '\0') {
        return uVar2;
      }
      iVar5 = FUN_0ca47870(*(undefined4 *)(param_4 + 0xa0));
      if (iVar5 == 0) {
        return uVar2;
      }
    }
    else {
      FUN_0c2d1c04(*(undefined4 *)(iVar5 + 0x2c0),0x2cbef6a0);
      *(undefined1 *)(iVar5 + 0x2a5) = 1;
    }
  }
  return 0xffffffff;
}


