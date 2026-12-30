// FUN_0c23bf80 @ 0xc23bf80  (thumb)

int FUN_0c23bf80(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_4 == 0x4000) || (1 < param_1)) {
LAB_0c23bf92:
    iVar2 = param_1 + 5;
    switch(iVar2) {
    case 0:
      FUN_0c130d20(iVar2,0x2cb55710);
      return 1;
    case 2:
      param_1 = (uint)*(char *)(param_1 + param_3);
    case 1:
    case 3:
    case 4:
      uVar4 = 0xc23bfa0;
      iVar2 = FUN_0c757b1c();
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = FUN_0c3042a4(3);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cb556c8,0x2ccff288,iVar2,uVar4,param_1);
      }
      return 1;
    case 5:
      iVar2 = FUN_0c3042a4();
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb55680,0x2ccff2bc,param_1);
      }
      return 1;
    case 6:
      return iVar2;
    default:
      if (*(int *)(unaff_r5 + 0x2c) == 0) {
        FUN_0c23f74c();
      }
      else {
        FUN_0c23f74c();
      }
      cVar1 = *(char *)(unaff_r5 + 0xc);
      if (cVar1 == '\x04') {
        (*pcRam200c9aec)(*(undefined4 *)(unaff_r5 + 0x14));
        *(undefined4 *)(unaff_r5 + 0x14) = 0;
        cVar1 = *(char *)(unaff_r5 + 0xc);
      }
      if (cVar1 != '\0') {
        FUN_0c2315a4();
        *(undefined1 *)(unaff_r5 + 0xc) = 0;
      }
      iVar3 = 0x3d;
    }
    goto LAB_0c23bfe0;
  }
  iVar2 = *(int *)(unaff_r7 + 0xc);
  *(char *)(unaff_r5 + 0xc) = (char)iVar2;
  if (*(int **)(unaff_r5 + 4) == (int *)0x0) {
    iVar3 = 0x17;
    if (iVar2 == 4) {
LAB_0c23c0f6:
      (*pcRam200c9aec)(*(undefined4 *)(unaff_r5 + 0x14));
      *(undefined4 *)(unaff_r5 + 0x14) = 0;
      cVar1 = *(char *)(unaff_r5 + 0xc);
      goto joined_r0x0c23c106;
    }
  }
  else {
    iVar3 = (**(code **)(**(int **)(unaff_r5 + 4) + 0xc))();
    param_3 = unaff_r6;
    if (iVar3 == 0) goto LAB_0c23bf92;
    cVar1 = *(char *)(unaff_r5 + 0xc);
    if (cVar1 == '\x04') goto LAB_0c23c0f6;
joined_r0x0c23c106:
    if (cVar1 == '\0') goto LAB_0c23bfe0;
  }
  FUN_0c2315a4();
  *(undefined1 *)(unaff_r5 + 0xc) = 0;
LAB_0c23bfe0:
  (*pcRam200c9aec)();
  if ((*(int *)(unaff_r7 + 8) != 0) && (*(char *)(unaff_r5 + 0xc) == '\x01')) {
    *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    return iVar3;
  }
  return iVar3;
}


