// FUN_0c9fd2a4 @ 0xc9fd2a4  (thumb)

int FUN_0c9fd2a4(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  uint *unaff_r4;
  int iVar3;
  int *unaff_r6;
  int *piVar4;
  bool bVar5;
  
  piVar4 = *(int **)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2ccf7eb4,0x1e9,0);
LAB_0c9fd3ee:
    FUN_0ca3dfe4(0x2ccf7eb4,0x1eb,unaff_r6);
LAB_0c9fd3fa:
    iVar1 = FUN_0ca6bff0(piVar4 + 2,0xc9fd261,*piVar4,0,0xc9fd261,0);
    iVar3 = iVar1;
    goto LAB_0c9fd30c;
  }
  unaff_r6 = *(int **)(iVar3 + 0x88);
  if (unaff_r6 == (int *)0x0) goto LAB_0c9fd3ee;
  unaff_r4 = (uint *)(iVar3 + 0x78);
  do {
    iVar1 = 0x7fffffff;
    bVar5 = *unaff_r4 == 0x7fffffff;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(unaff_r4), bVar5)) {
      *unaff_r4 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while (((!bVar5) && (iVar1 = FUN_0ca67ca8(unaff_r4), iVar1 < 0)) &&
          ((iVar1 == -4 || (iVar1 == -0x7d))));
  switch(param_2) {
  case 0x201:
    if (*(char *)(iVar3 + 0x70) != '\0') {
      *(undefined1 *)(iVar3 + 0x70) = 0;
      pcVar2 = *(code **)(**(int **)(iVar3 + 0x88) + 4);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
      iVar1 = FUN_0c9f3ea0(0,iVar3);
    }
    if ((char)piVar4[1] == '\0') {
      pcVar2 = *(code **)*unaff_r6;
      goto joined_r0x0c9fd372;
    }
    goto LAB_0c9fd3fa;
  case 0x202:
    if ((char)piVar4[1] != '\0') {
      iVar1 = FUN_0ca6c034(piVar4 + 2);
      iVar3 = iVar1;
      goto LAB_0c9fd30c;
    }
    pcVar2 = *(code **)(*unaff_r6 + 4);
joined_r0x0c9fd372:
    if (pcVar2 != (code *)0x0) goto LAB_0c9fd374;
    break;
  case 0x203:
    if (param_3 == (int *)0x0) {
LAB_0c9fd456:
      iVar3 = -0x16;
      goto LAB_0c9fd30c;
    }
    if ((char)piVar4[1] != '\0') {
      iVar3 = piVar4[5];
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *param_3 = iVar3;
      param_3[1] = *piVar4;
      iVar1 = FUN_0ca6c100(piVar4 + 2);
      param_3[2] = iVar1;
      goto LAB_0c9fd30a;
    }
    pcVar2 = *(code **)(*unaff_r6 + 0xc);
    goto joined_r0x0c9fd3aa;
  case 0x204:
    if ((char)piVar4[1] != '\0') {
      *piVar4 = (int)param_3;
      iVar1 = FUN_0ca6bff0(piVar4 + 2,0xc9fd261,param_3,0,0xc9fd261,0);
      iVar3 = iVar1;
      goto LAB_0c9fd30c;
    }
    pcVar2 = *(code **)(*unaff_r6 + 0x10);
joined_r0x0c9fd3aa:
    if (pcVar2 != (code *)0x0) {
      iVar1 = (*pcVar2)(unaff_r6,param_3);
      iVar3 = iVar1;
      goto LAB_0c9fd30c;
    }
    break;
  case 0x205:
    if (*(code **)(*unaff_r6 + 0x14) != (code *)0x0) {
      if ((param_3 == (int *)0x0) || ((char)piVar4[1] != '\0')) goto LAB_0c9fd456;
      iVar1 = (**(code **)(*unaff_r6 + 0x14))(unaff_r6,*param_3);
      param_3[1] = iVar1;
      goto LAB_0c9fd30a;
    }
    break;
  case 0x206:
    if ((char)piVar4[1] != '\0') goto LAB_0c9fd3fa;
    pcVar2 = *(code **)(*unaff_r6 + 8);
    if (pcVar2 == (code *)0x0) break;
LAB_0c9fd374:
    iVar1 = (*pcVar2)(unaff_r6);
    iVar3 = iVar1;
    goto LAB_0c9fd30c;
  case 0x207:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    *(char *)(piVar4 + 1) = (char)param_3;
LAB_0c9fd30a:
    iVar3 = 0;
    goto LAB_0c9fd30c;
  default:
    if (*(code **)(*unaff_r6 + 0x18) == (code *)0x0) {
      iVar3 = -0x19;
    }
    else {
      iVar1 = (**(code **)(*unaff_r6 + 0x18))(unaff_r6,param_2,param_3);
      iVar3 = iVar1;
    }
    goto LAB_0c9fd30c;
  }
  iVar3 = -0x26;
LAB_0c9fd30c:
  ExclusiveAccess(unaff_r4);
  bVar5 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
  if (!bVar5) {
    *unaff_r4 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar5 || iVar1 != 0) {
    FUN_0ca67ffc(unaff_r4);
  }
  return iVar3;
}


