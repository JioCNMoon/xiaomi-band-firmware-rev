// FUN_0c2884a8 @ 0xc2884a8  (thumb)

undefined4 FUN_0c2884a8(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_20;
  int iStack_1c;
  
  piVar4 = (int *)param_1[1];
  if (*param_2 == '\0') {
    iVar1 = FUN_0c287a08(piVar4);
  }
  else {
    iVar1 = FUN_0c287744();
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = *piVar4 - iVar1;
    iVar5 = iVar3 + -1;
    iStack_20 = iVar1;
    switch(*param_2) {
    case '\0':
    case '\x01':
      uVar2 = FUN_0c280dd4(*param_1,iVar3,&iStack_1c);
      *(undefined4 *)(param_2 + 4) = uVar2;
      if (iStack_1c == 0) {
        func_0x0c4c8db0(uVar2,iVar1,iVar5);
        *(undefined1 *)(*(int *)(param_2 + 4) + iVar5) = 0;
      }
      break;
    case '\x02':
      uVar2 = FUN_0c2881e8(&iStack_20,iVar1 + iVar5,0);
      *(undefined4 *)(param_2 + 4) = uVar2;
      break;
    case '\x03':
      uVar2 = FUN_0c288024(&iStack_20,iVar1 + iVar5);
      *(undefined4 *)(param_2 + 4) = uVar2;
      break;
    case '\x04':
      if (iVar5 == 4) {
        iVar1 = FUN_0c130c48(iVar1,0x2cbab0a0,4);
        param_2[4] = iVar1 == 0;
      }
      else {
        param_2[4] = '\0';
      }
      break;
    case '\x05':
      if ((code *)param_1[3] == (code *)0x0) {
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      else {
        uVar2 = (*(code *)param_1[3])(iVar1,iVar5,param_1[4]);
        *(undefined4 *)(param_2 + 4) = uVar2;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


