// FUN_0c99eba4 @ 0xc99eba4  (thumb)

void FUN_0c99eba4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar3 = *(int *)(param_1 + 0x38);
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0ca00438();
    iVar2 = iVar2 >> 1;
    iVar3 = *(int *)(param_1 + 0x38);
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0ca00438();
    iVar3 = iVar3 >> 1;
  }
  iVar7 = *(int *)(param_1 + 0x40);
  for (piVar4 = (int *)func_0x0ca00c98(param_1 + 0x50); piVar4 != (int *)0x0;
      piVar4 = (int *)func_0x0ca00fb8(param_1 + 0x50,piVar4)) {
    iVar5 = *piVar4;
    if (iVar5 != 0) {
      if ((iVar5 == *(int *)(param_1 + 0x38)) || (iVar5 == *(int *)(param_1 + 0x34))) {
        iVar8 = *(int *)(iVar5 + 0x1c);
        iVar5 = func_0x0ca00438();
        iVar9 = *(int *)(param_1 + 0x1c);
        iVar6 = func_0x0ca00438(param_1);
        iVar5 = (iVar8 + (iVar5 >> 1)) - (iVar9 + (iVar6 >> 1));
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        uVar1 = func_0x0ca00de8(iVar5,iVar2 + iVar7 + iVar3,0,0x7f,0xff);
        iVar5 = *piVar4;
      }
      else {
        uVar1 = 0x7f;
      }
      func_0x0ca000e0(iVar5,uVar1,0);
    }
  }
  return;
}


