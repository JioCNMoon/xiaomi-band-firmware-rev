//  @ 0xc46aa64  (thumb)

void FUN_0c46aa64(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = iRam200acdcc;
  for (piVar1 = piRam200acdc8; piVar1 != (int *)0x0;
      piVar1 = *(int **)((int)piVar1 + iRam200acdc4 + 4)) {
    if (*param_1 == *piVar1) {
      func_0x0c2eee60();
      goto LAB_0c46aae2;
    }
  }
  piVar1 = (int *)func_0x0c1d7e94(0x200acdc4);
  if (piVar1 != (int *)0x0) {
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    iVar5 = param_1[3];
    *piVar1 = *param_1;
    piVar1[1] = iVar3;
    piVar1[2] = iVar4;
    piVar1[3] = iVar5;
    iVar3 = param_1[5];
    iVar4 = param_1[6];
    piVar1[4] = param_1[4];
    piVar1[5] = iVar3;
    piVar1[6] = iVar4;
    func_0x0c2eee60(piVar1);
    iVar3 = iRam200cad68;
    if (iRam200cad68 != 0) {
      iVar3 = func_0x0c1bf09c();
    }
    pcVar6 = (code *)piVar1[3];
    piVar1[6] = iVar3;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(piVar1,iVar3,piVar1[1],pcVar6,param_4);
    }
    if ((code *)piVar1[5] != (code *)0x0) {
      (*(code *)piVar1[5])(piVar1,piVar1[6],piVar1[1]);
    }
    if (piVar1[2] != 0) {
      func_0x0c1bba44(piVar1[6],8);
      func_0x0c1c1158(piVar1[6],piVar1[2],4,piVar1);
    }
    func_0x0c1bba44(piVar1[6],1);
  }
LAB_0c46aae2:
  iVar3 = iRam200acdcc;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) {
    if (iVar2 == iRam200acdcc) goto LAB_0c46aaf6;
    func_0x0c1bba44(*(int *)(iVar2 + 0x18),1);
  }
  if (iVar3 == 0) {
    return;
  }
LAB_0c46aaf6:
  iVar2 = *(int *)(iVar3 + 0x18);
  if (iVar2 != 0) {
    func_0x0c1bbaba(iVar2,1);
  }
  return;
}


