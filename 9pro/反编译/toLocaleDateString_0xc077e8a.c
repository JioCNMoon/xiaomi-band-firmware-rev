// toLocaleDateString @ 0xc077e8a  (thumb)

int toLocaleDateString(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uStack_31;
  int iStack_30;
  int aiStack_2c [2];
  
  if (*(int *)(param_1 + 0x40) == 0) {
LAB_0c077e9a:
    param_2 = -1;
  }
  else {
    if ((*(uint *)(param_1 + 0x7c) & 0x10) == 0) {
      uVar3 = *(uint *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (uVar3 < 9) {
        iVar4 = 0;
        iVar5 = 0;
      }
      else {
        if (*(char *)(param_1 + 0x82) == '\0') {
          iVar5 = *(int *)(param_1 + 0x38);
          uVar3 = *(uint *)(param_1 + 0x3c);
        }
        else {
          iVar5 = *(int *)(param_1 + 0x20);
        }
        iVar4 = (uVar3 - 1) + iVar5;
      }
      *(int *)(param_1 + 0x14) = iVar5;
      *(int *)(param_1 + 0x18) = iVar5;
      *(int *)(param_1 + 0x1c) = iVar4;
      *(undefined4 *)(param_1 + 0x7c) = 0x10;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    if (param_2 != -1) {
      if (*(int *)(param_1 + 0x18) == 0) {
        *(undefined1 **)(param_1 + 0x14) = &uStack_31;
        *(undefined1 **)(param_1 + 0x18) = &uStack_31;
        *(int **)(param_1 + 0x1c) = &iStack_30;
      }
      **(undefined1 **)(param_1 + 0x18) = (char)param_2;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 != iVar4) {
      if (*(char *)(param_1 + 0x82) == '\0') {
        iStack_30 = *(int *)(param_1 + 0x20);
        while( true ) {
          piVar2 = *(int **)(param_1 + 0x44);
          if (piVar2 == (int *)0x0) {
            piVar2 = (int *)FUN_0c064b80();
          }
          uVar3 = (**(code **)(*piVar2 + 0xc))
                            (piVar2,param_1 + 0x48,*(undefined4 *)(param_1 + 0x14),
                             *(undefined4 *)(param_1 + 0x18),aiStack_2c,*(int *)(param_1 + 0x20),
                             *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x20),&iStack_30);
          iVar4 = *(int *)(param_1 + 0x14);
          if (aiStack_2c[0] == iVar4) goto LAB_0c077e9a;
          if (uVar3 == 3) {
            iVar5 = *(int *)(param_1 + 0x18);
            goto LAB_0c077f0a;
          }
          if ((1 < uVar3) ||
             (iVar5 = iStack_30 - *(int *)(param_1 + 0x20),
             iVar4 = num_redirects(*(int *)(param_1 + 0x20),1,iVar5,*(undefined4 *)(param_1 + 0x40))
             , iVar4 != iVar5)) goto LAB_0c077e9a;
          if (uVar3 != 1) break;
          *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
          *(int *)(param_1 + 0x14) = aiStack_2c[0];
        }
      }
      else {
LAB_0c077f0a:
        iVar1 = num_redirects(iVar4,1,iVar5 - iVar4,*(undefined4 *)(param_1 + 0x40));
        if (iVar1 != iVar5 - iVar4) goto LAB_0c077e9a;
      }
      *(undefined4 *)(param_1 + 0x14) = uVar7;
      *(undefined4 *)(param_1 + 0x18) = uVar7;
      *(undefined4 *)(param_1 + 0x1c) = uVar6;
    }
    if (param_2 == -1) {
      param_2 = 0;
    }
  }
  return param_2;
}


