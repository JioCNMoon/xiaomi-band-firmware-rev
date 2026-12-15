// FUN_0c2acfc8 @ 0xc2acfc8  (thumb)

int FUN_0c2acfc8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    piStack_34 = (int *)(param_1 + 0x8c0);
    iVar3 = *(int *)(param_1 + 0xccc);
    iVar4 = *(int *)(param_1 + 0xcd0);
    piVar6 = (int *)(param_1 + 0xcb0);
    uVar1 = *(undefined4 *)(param_1 + 0xcb0);
    iVar5 = param_1 + 0x900;
  }
  else {
    piStack_34 = (int *)(param_1 + 0x8e0);
    iVar3 = *(int *)(param_1 + 0xcd4);
    iVar4 = *(int *)(param_1 + 0xcd8);
    piVar6 = (int *)(param_1 + 0xca4);
    uVar1 = *(undefined4 *)(param_1 + 0xca4);
    iVar5 = param_1 + 0x910;
  }
  (*pcRam200d3014)(uVar1);
  *piVar6 = 0;
  if (iVar3 == 0) {
    iVar3 = 0x2ccef414;
  }
  if (iVar4 == 0) {
    iVar4 = 0x2ccef414;
  }
  if (*piStack_34 == 0) {
    *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) & 0xfe;
  }
  else {
    if (((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1d) < 0) &&
       (iVar2 = FUN_0ca4edf8(param_4,0x3f), iVar2 != 0)) {
      iVar2 = FUN_0c2b2178(0x2cbe3260,iVar2 - param_4,param_4);
    }
    else {
      iVar2 = (*pcRam200d300c)(param_4);
    }
    if (iVar2 == 0) {
      return 0x1b;
    }
    iVar3 = FUN_0c2c69a8(param_1,iVar3,iVar4,param_3,iVar2,piStack_34,&uStack_30,auStack_2c);
    (*pcRam200d3014)(iVar2);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar1 = 0x2ccef414;
    if (param_2 != 0) {
      uVar1 = 0x2cbea4d4;
    }
    iVar3 = FUN_0c2b2178(0x2cbeb2b0,uVar1,uStack_30);
    *piVar6 = iVar3;
    (*pcRam200d3014)(uStack_30);
    if (*piVar6 == 0) {
      return 0x1b;
    }
    *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 1;
  }
  return 0;
}


