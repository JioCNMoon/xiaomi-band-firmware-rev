// FUN_0c29989c @ 0xc29989c  (thumb)

int FUN_0c29989c(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iStack_24;
  
  cVar7 = *(char *)(param_2 + 0xc);
  if (cVar7 == '\x06') {
    *(char **)(param_2 + 0x14) = param_3;
    *(uint *)(param_2 + 0x18) = param_4;
    cVar7 = '\x06';
    goto FUN_0c2995b4;
  }
  iVar10 = param_2 + 0x14;
  if (cVar7 == '\x03') {
    uVar5 = *(uint *)(param_2 + 0x10);
    uVar6 = param_4;
    if (uVar5 <= param_4) {
      uVar6 = uVar5;
    }
    *(uint *)(param_2 + 0x10) = uVar5 - uVar6;
    *(char **)(param_2 + 0x14) = param_3 + uVar6;
    *(uint *)(param_2 + 0x18) = param_4 - uVar6;
    if (param_4 - uVar6 == 0) {
      if (uVar5 - uVar6 != 0) {
        *(undefined1 *)(param_2 + 0xc) = 3;
        return 0;
      }
      iVar10 = FUN_0c28eba4(iVar10);
      if (iVar10 != 0) {
        if (*(int *)(param_2 + 0x2c) == 0) {
          FUN_0c29cd8c(param_1,0x2cbe8ab8);
        }
        else {
          FUN_0c29cd8c(param_1,0x2cbe8a88);
        }
        iVar10 = 0x3d;
      }
    }
    else {
      FUN_0c28eba4(iVar10);
      iVar10 = 0x17;
    }
    *(undefined1 *)(param_2 + 0xc) = 0;
    return iVar10;
  }
  if (cVar7 == '\x04') {
    *(uint *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + param_4;
    iVar3 = FUN_0c2be5bc(*(undefined4 *)(param_2 + 0x14));
    *(int *)(param_2 + 0x14) = iVar3;
    if (iVar3 == 0) {
      cVar7 = *(char *)(param_2 + 0xc);
      if (cVar7 == '\x04') {
        (*pcRam200d3014)();
        cVar7 = *(char *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
      goto joined_r0x0c299a96;
    }
    func_0x0c595e30((*(int *)(param_2 + 0x18) - param_4) + iVar3,param_3,param_4);
    pcVar11 = *(char **)(param_2 + 0x14);
    if (*(int *)(param_2 + 0x18) < 10) {
      return 0;
    }
    if ((*pcVar11 != '\x1f') || (pcVar11[1] != -0x75)) {
LAB_0c2998d4:
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c29cd8c(param_1,0x2cbe8ab8);
      }
      else {
        FUN_0c29cd8c(param_1,0x2cbe8a88);
      }
      cVar7 = *(char *)(param_2 + 0xc);
      if (cVar7 == '\x04') {
        (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
        cVar7 = *(char *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
      if (cVar7 != '\0') {
        FUN_0c28eba4(iVar10);
        *(undefined1 *)(param_2 + 0xc) = 0;
      }
      return 0x3d;
    }
    iVar3 = FUN_0c29936c(pcVar11,*(int *)(param_2 + 0x18),&iStack_24);
    if (iVar3 != 0) {
      if (iVar3 == 2) {
        return 0;
      }
      goto LAB_0c2998d4;
    }
    (*pcRam200d3014)(pcVar11);
    *(undefined1 *)(param_2 + 0xc) = 5;
    iVar10 = *(int *)(param_2 + 0x18) - iStack_24;
    *(char **)(param_2 + 0x14) = param_3 + ((iStack_24 + param_4) - *(int *)(param_2 + 0x18));
    *(int *)(param_2 + 0x18) = iVar10;
joined_r0x0c299a4a:
    if (iVar10 == 0) {
      return 0;
    }
  }
  else {
    if (cVar7 == '\x01') {
      if (9 < (int)param_4) {
        if ((*param_3 != '\x1f') || (param_3[1] != -0x75)) goto LAB_0c2998d4;
        iVar3 = FUN_0c29936c(param_3,param_4,&iStack_24);
        if (iVar3 == 0) {
          *(undefined1 *)(param_2 + 0xc) = 5;
          iVar10 = param_4 - iStack_24;
          *(char **)(param_2 + 0x14) = param_3 + iStack_24;
          *(int *)(param_2 + 0x18) = iVar10;
          goto joined_r0x0c299a4a;
        }
        if (iVar3 != 2) goto LAB_0c2998d4;
      }
      *(uint *)(param_2 + 0x18) = param_4;
      iVar3 = (*pcRam200d3018)(param_4);
      *(int *)(param_2 + 0x14) = iVar3;
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,param_3,*(undefined4 *)(param_2 + 0x18));
        *(undefined1 *)(param_2 + 0xc) = 4;
        return 0;
      }
      cVar7 = *(char *)(param_2 + 0xc);
      if (cVar7 == '\x04') {
        (*pcRam200d3014)();
        cVar7 = *(char *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
joined_r0x0c299a96:
      if (cVar7 != '\0') {
        FUN_0c28eba4(iVar10);
        *(undefined1 *)(param_2 + 0xc) = 0;
      }
      return 0x1b;
    }
    *(char **)(param_2 + 0x14) = param_3;
    *(uint *)(param_2 + 0x18) = param_4;
    if (param_4 == 0) {
      return 0;
    }
  }
  cVar7 = '\x05';
FUN_0c2995b4:
  iVar10 = *(int *)(param_2 + 0x18);
  uVar6 = (uint)*(byte *)(param_2 + 0xc);
  uVar8 = *(undefined4 *)(param_2 + 0x14);
  iVar3 = param_2 + 0x14;
  if ((uVar6 & 0xfffffffb) - 1 < 2) {
    iVar2 = (*pcRam200d3018)(0x4000);
    if (iVar2 != 0) {
FUN_0c29960a:
      *(int *)(param_2 + 0x20) = iVar2;
      *(undefined4 *)(param_2 + 0x24) = 0x4000;
      uVar6 = FUN_0c28d420(iVar3,5);
      if ((*(int *)(param_2 + 0x24) != 0x4000) && (uVar6 < 2)) {
        piVar4 = *(int **)(param_2 + 4);
        *(char *)(param_2 + 0xc) = cVar7;
        if (piVar4 == (int *)0x0) {
          iVar12 = 0x17;
          if (cVar7 == '\x04') {
LAB_0c29978e:
            (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
            *(undefined4 *)(param_2 + 0x14) = 0;
            cVar1 = *(char *)(param_2 + 0xc);
            goto joined_r0x0c29979e;
          }
        }
        else {
          iVar12 = (**(code **)(*piVar4 + 0xc))
                             (param_1,piVar4,iVar2,0x4000 - *(int *)(param_2 + 0x24));
          if (iVar12 == 0) goto LAB_0c29962a;
          cVar1 = *(char *)(param_2 + 0xc);
          if (cVar1 == '\x04') goto LAB_0c29978e;
joined_r0x0c29979e:
          if (cVar1 == '\0') goto LAB_0c299678;
        }
        FUN_0c28eba4(iVar3);
        *(undefined1 *)(param_2 + 0xc) = 0;
        goto LAB_0c299678;
      }
LAB_0c29962a:
      switch(uVar6) {
      case 0:
        goto FUN_0c29960a;
      case 1:
        uVar9 = *(uint *)(param_2 + 0x10);
        uVar5 = *(uint *)(param_2 + 0x18);
        uVar6 = uVar9;
        if (uVar5 <= uVar9) {
          uVar6 = uVar5;
        }
        *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
        *(uint *)(param_2 + 0x18) = uVar5 - uVar6;
        *(uint *)(param_2 + 0x10) = uVar9 - uVar6;
        if (uVar5 - uVar6 == 0) {
          if (uVar9 - uVar6 != 0) {
            *(undefined1 *)(param_2 + 0xc) = 3;
            goto FUN_0c2996e2;
          }
          cVar1 = *(char *)(param_2 + 0xc);
          iVar12 = 0;
        }
        else {
          cVar1 = *(char *)(param_2 + 0xc);
          iVar12 = 0x17;
        }
        if (cVar1 == '\x04') {
          (*pcRam200d3014)();
          *(undefined4 *)(param_2 + 0x14) = 0;
          cVar1 = *(char *)(param_2 + 0xc);
        }
        if (cVar1 != '\0') {
          iVar3 = FUN_0c28eba4(iVar3);
          if (iVar3 != 0) {
            if (iVar12 == 0) {
              if (*(int *)(param_2 + 0x2c) == 0) {
                FUN_0c29cd8c(param_1,0x2cbe8ab8);
              }
              else {
                FUN_0c29cd8c(param_1,0x2cbe8a88);
              }
              iVar12 = 0x3d;
            }
            else {
              iVar12 = 0x17;
            }
          }
          *(undefined1 *)(param_2 + 0xc) = 0;
        }
        goto LAB_0c299678;
      case 0xfffffffb:
FUN_0c2996e2:
        iVar12 = 0;
LAB_0c299678:
        (*pcRam200d3014)(iVar2);
        if (iVar10 == 0) {
          return iVar12;
        }
        if (*(char *)(param_2 + 0xc) == '\x01') {
          *(char *)(param_2 + 0xc) = cVar7;
          return iVar12;
        }
        return iVar12;
      case 0xfffffffd:
        if (*(char *)(param_2 + 0xc) == '\x01') {
          FUN_0c28eba4(iVar3);
          iVar12 = FUN_0c28d238(iVar3,0xfffffff1,0x2cbe76e4,0x38);
          if (iVar12 == 0) {
            *(undefined4 *)(param_2 + 0x14) = uVar8;
            *(int *)(param_2 + 0x18) = iVar10;
            *(undefined1 *)(param_2 + 0xc) = 2;
            *(undefined4 *)(param_2 + 0x10) = 4;
            goto FUN_0c29960a;
          }
          *(undefined1 *)(param_2 + 0xc) = 0;
        }
      default:
        if (*(int *)(param_2 + 0x2c) == 0) {
          FUN_0c29cd8c(param_1,0x2cbe8ab8);
        }
        else {
          FUN_0c29cd8c(param_1,0x2cbe8a88);
        }
        cVar1 = *(char *)(param_2 + 0xc);
        if (cVar1 == '\x04') {
          (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
          *(undefined4 *)(param_2 + 0x14) = 0;
          cVar1 = *(char *)(param_2 + 0xc);
        }
        if (cVar1 != '\0') {
          FUN_0c28eba4(iVar3);
          *(undefined1 *)(param_2 + 0xc) = 0;
        }
        iVar12 = 0x3d;
        goto LAB_0c299678;
      }
    }
    cVar7 = *(char *)(param_2 + 0xc);
    if (cVar7 == '\x04') {
      (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
      cVar7 = *(char *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    if (cVar7 != '\0') {
      FUN_0c28eba4(iVar3);
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    iVar10 = 0x1b;
  }
  else {
    if (uVar6 == 4) {
      (*pcRam200d3014)(uVar8);
      uVar6 = (uint)*(byte *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    if (uVar6 != 0) {
      FUN_0c28eba4(iVar3);
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    iVar10 = 0x17;
  }
  return iVar10;
}


