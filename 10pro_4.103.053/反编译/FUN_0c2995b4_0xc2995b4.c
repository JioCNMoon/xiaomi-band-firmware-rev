// FUN_0c2995b4 @ 0xc2995b4  (thumb)

int FUN_0c2995b4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar6 = *(int *)(param_2 + 0x18);
  uVar3 = (uint)*(byte *)(param_2 + 0xc);
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  iVar9 = param_2 + 0x14;
  if ((uVar3 & 0xfffffffb) - 1 < 2) {
    iVar1 = (*pcRam200d3018)(0x4000);
    if (iVar1 != 0) {
FUN_0c29960a:
      *(int *)(param_2 + 0x20) = iVar1;
      *(undefined4 *)(param_2 + 0x24) = 0x4000;
      uVar3 = FUN_0c28d420(iVar9,5);
      if ((*(int *)(param_2 + 0x24) != 0x4000) && (uVar3 < 2)) {
        piVar2 = *(int **)(param_2 + 4);
        *(char *)(param_2 + 0xc) = (char)param_3;
        if (piVar2 == (int *)0x0) {
          iVar10 = 0x17;
          if (param_3 == 4) {
LAB_0c29978e:
            (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
            *(undefined4 *)(param_2 + 0x14) = 0;
            cVar5 = *(char *)(param_2 + 0xc);
            goto joined_r0x0c29979e;
          }
        }
        else {
          iVar10 = (**(code **)(*piVar2 + 0xc))
                             (param_1,piVar2,iVar1,0x4000 - *(int *)(param_2 + 0x24));
          if (iVar10 == 0) goto LAB_0c29962a;
          cVar5 = *(char *)(param_2 + 0xc);
          if (cVar5 == '\x04') goto LAB_0c29978e;
joined_r0x0c29979e:
          if (cVar5 == '\0') goto LAB_0c299678;
        }
        FUN_0c28eba4(iVar9);
        *(undefined1 *)(param_2 + 0xc) = 0;
        goto LAB_0c299678;
      }
LAB_0c29962a:
      switch(uVar3) {
      case 0:
        goto FUN_0c29960a;
      case 1:
        uVar8 = *(uint *)(param_2 + 0x10);
        uVar4 = *(uint *)(param_2 + 0x18);
        uVar3 = uVar8;
        if (uVar4 <= uVar8) {
          uVar3 = uVar4;
        }
        *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar3;
        *(uint *)(param_2 + 0x18) = uVar4 - uVar3;
        *(uint *)(param_2 + 0x10) = uVar8 - uVar3;
        if (uVar4 - uVar3 == 0) {
          if (uVar8 - uVar3 != 0) {
            *(undefined1 *)(param_2 + 0xc) = 3;
            goto FUN_0c2996e2;
          }
          cVar5 = *(char *)(param_2 + 0xc);
          iVar10 = 0;
        }
        else {
          cVar5 = *(char *)(param_2 + 0xc);
          iVar10 = 0x17;
        }
        if (cVar5 == '\x04') {
          (*pcRam200d3014)();
          *(undefined4 *)(param_2 + 0x14) = 0;
          cVar5 = *(char *)(param_2 + 0xc);
        }
        if (cVar5 != '\0') {
          iVar9 = FUN_0c28eba4(iVar9);
          if (iVar9 != 0) {
            if (iVar10 == 0) {
              if (*(int *)(param_2 + 0x2c) == 0) {
                FUN_0c29cd8c(param_1,0x2cbe8ab8);
              }
              else {
                FUN_0c29cd8c(param_1,0x2cbe8a88);
              }
              iVar10 = 0x3d;
            }
            else {
              iVar10 = 0x17;
            }
          }
          *(undefined1 *)(param_2 + 0xc) = 0;
        }
        goto LAB_0c299678;
      case 0xfffffffb:
FUN_0c2996e2:
        iVar10 = 0;
LAB_0c299678:
        (*pcRam200d3014)(iVar1);
        if (iVar6 == 0) {
          return iVar10;
        }
        if (*(char *)(param_2 + 0xc) != '\x01') {
          return iVar10;
        }
        *(char *)(param_2 + 0xc) = (char)param_3;
        return iVar10;
      case 0xfffffffd:
        if (*(char *)(param_2 + 0xc) == '\x01') {
          FUN_0c28eba4(iVar9);
          iVar10 = FUN_0c28d238(iVar9,0xfffffff1,0x2cbe76e4,0x38);
          if (iVar10 == 0) {
            *(undefined4 *)(param_2 + 0x14) = uVar7;
            *(int *)(param_2 + 0x18) = iVar6;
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
        cVar5 = *(char *)(param_2 + 0xc);
        if (cVar5 == '\x04') {
          (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
          *(undefined4 *)(param_2 + 0x14) = 0;
          cVar5 = *(char *)(param_2 + 0xc);
        }
        if (cVar5 != '\0') {
          FUN_0c28eba4(iVar9);
          *(undefined1 *)(param_2 + 0xc) = 0;
        }
        iVar10 = 0x3d;
        goto LAB_0c299678;
      }
    }
    cVar5 = *(char *)(param_2 + 0xc);
    if (cVar5 == '\x04') {
      (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
      cVar5 = *(char *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    if (cVar5 != '\0') {
      FUN_0c28eba4(iVar9);
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    iVar6 = 0x1b;
  }
  else {
    if (uVar3 == 4) {
      (*pcRam200d3014)(uVar7);
      uVar3 = (uint)*(byte *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    if (uVar3 != 0) {
      FUN_0c28eba4(iVar9);
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    iVar6 = 0x17;
  }
  return iVar6;
}


