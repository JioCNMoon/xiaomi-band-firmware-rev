// FUN_0cab09fc @ 0xcab09fc  (thumb)

undefined4 FUN_0cab09fc(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r8;
  bool bVar7;
  
  iVar5 = *(int *)(iRam200ef12c + 4);
  iVar1 = iRam200ef12c;
  if (iRam200ef12c != 0x200ef128) {
    do {
      piVar6 = *(int **)(iVar1 + 0xc);
      if (*(ushort *)((int)piVar6 + 6) == param_1) {
        if (param_2 == (int *)0x0) {
          return 0xffffffff;
        }
        if (*(char *)((int)piVar6 + 0x6b) == '\0') {
          return 0xffffffff;
        }
        iVar1 = 0;
        for (iVar5 = *(int *)(piVar6[10] + 4); piVar6[10] != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
          iVar1 = iVar1 + 1;
        }
        *param_2 = iVar1;
        if (param_3 == (int *)0x0) {
          return 0;
        }
        if (*piVar6 == 0) {
          iVar5 = piVar6[10];
          iVar1 = *(int *)(iVar5 + 4);
          if (iVar1 == iVar5) {
            unaff_r8 = 0;
          }
          iVar3 = *(int *)(iVar1 + 4);
          iVar2 = 0;
          if (iVar1 == iVar5) goto LAB_0cab0a76;
LAB_0cab0a50:
          unaff_r8 = 0;
          do {
            iVar4 = iVar3;
            if ((*(byte *)(*(int *)(iVar1 + 0x10) + 2) & 0xf) == 3) {
              unaff_r8 = unaff_r8 + (uint)*(ushort *)(*(int *)(iVar1 + 0x10) + 4);
            }
            iVar3 = *(int *)(iVar4 + 4);
            iVar1 = iVar4;
          } while (iVar5 != iVar4);
        }
        else {
          FUN_0c1e80b8();
          iVar5 = piVar6[10];
          iVar1 = *(int *)(iVar5 + 4);
          iVar3 = *(int *)(iVar1 + 4);
          if (iVar5 != iVar1) {
            iVar2 = *piVar6;
            goto LAB_0cab0a50;
          }
          unaff_r8 = 0;
          iVar2 = *piVar6;
        }
        if (iVar2 != 0) {
          FUN_0c1e80ec();
        }
LAB_0cab0a76:
        *param_3 = unaff_r8;
        return 0;
      }
      bVar7 = iVar5 != 0x200ef128;
      iVar1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
    } while (bVar7);
  }
  return 0xffffffff;
}


