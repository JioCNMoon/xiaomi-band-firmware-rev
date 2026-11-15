/* E0F @ 0xc127b18 */

int E0F(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_58;
  
  iVar1 = param_2 >> 2;
  if (param_2 != 0) goto LAB_0c127b58;
  iVar3 = *(int *)(iVar1 + 0x8c);
  if (iVar3 == 0) {
LAB_0c127b32:
    iVar3 = *(int *)(iVar1 + 0x90);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(char *)(iVar3 + 0x88) != '\0') {
      *(char *)(iVar3 + 0x88) = *(char *)(iVar3 + 0x88) + -1;
      *(undefined4 *)(iVar1 + 0x90) = 0;
      return 0;
    }
  }
  else if (*(char *)(iVar3 + 0x88) != '\0') {
    *(char *)(iVar3 + 0x88) = *(char *)(iVar3 + 0x88) + -1;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    goto LAB_0c127b32;
  }
  func_0x0c1241d4(uRam0c127b64,0xaa,0);
LAB_0c127b58:
  uVar4 = func_0x0c1241d4(uRam0c127b64,0x9d,0);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  func_0x0c4c89d4(iVar3,0,0xa0);
  iVar1 = func_0x0c110aec((int)uVar4,1);
  *(int *)(iVar3 + 0x94) = iVar1;
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c124610();
    return -*piVar2;
  }
  iVar1 = func_0x0c10ff80(iVar1,auStack_78);
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c124610();
    if (0 < *piVar2) {
      return -*piVar2;
    }
  }
  else {
    *(undefined8 *)(iVar3 + 0x18) = uStack_58;
    *(undefined4 *)(iVar3 + 0x20) = uStack_68;
    *(undefined4 *)(iVar3 + 0x24) = uStack_64;
    *(undefined4 *)(iVar3 + 0x28) = uStack_70;
  }
  iVar1 = func_0x0c12801c(iVar3,iVar3 + 0x2c,0x34);
  if (-1 < iVar1) {
    iVar1 = func_0x0c127fd0(iVar3 + 0x2c);
  }
  return iVar1;
}

