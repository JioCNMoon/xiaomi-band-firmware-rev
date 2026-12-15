// FUN_0c235ccc @ 0xc235ccc  (thumb)

int * FUN_0c235ccc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [64];
  
  if (param_6 == 3) {
    uVar10 = 1;
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    iVar2 = FUN_0c230ba0(param_1,&iStack_68,param_5,param_6,0);
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    if (iStack_68 == 0) {
      uVar10 = 1;
      puVar3 = (undefined1 *)0x0;
      uVar8 = 0;
    }
    else {
      puVar3 = (undefined1 *)(iStack_68 + -1 + iVar2);
      puVar9 = (undefined1 *)(iVar2 + -1);
      do {
        puVar9 = puVar9 + 1;
        switch(*puVar9) {
        case 0x67:
          uVar4 = 1;
          break;
        default:
          goto LAB_0c235d2c;
        case 0x69:
          uVar4 = 2;
          break;
        case 0x6d:
          uVar4 = 4;
          break;
        case 0x73:
          uVar4 = 8;
          break;
        case 0x75:
          uVar4 = 0x10;
          break;
        case 0x79:
          uVar4 = 0x20;
        }
        if ((uVar4 & uVar8) != 0) {
LAB_0c235d2c:
          iVar5 = *(int *)(iVar2 + -0x10) + -1;
          *(int *)(iVar2 + -0x10) = iVar5;
          if (iVar5 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          }
          piVar1 = (int *)FUN_0c226198(param_1,3,0x2cbe2858);
          return piVar1;
        }
        uVar8 = uVar8 | uVar4;
      } while (puVar3 != puVar9);
      if ((uVar8 & 0x10) == 0) {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
    }
    iVar5 = *(int *)(iVar2 + -0x10) + -1;
    *(int *)(iVar2 + -0x10) = iVar5;
    if (iVar5 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puVar3,iVar2 + -0x10,0xfffffff9);
    }
  }
  iVar2 = FUN_0c230ba0(param_1,&iStack_68,param_3,param_4,uVar10);
  if (iVar2 != 0) {
    uVar11 = FUN_0c27450c(&iStack_64,auStack_60,0x40,iVar2,iStack_68,uVar8,param_1);
    iVar5 = (int)uVar11;
    iVar6 = *(int *)(iVar2 + -0x10) + -1;
    *(int *)(iVar2 + -0x10) = iVar6;
    if (iVar6 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),iVar2 + -0x10,
                   0xfffffff9);
    }
    if (iVar5 != 0) {
      if (iStack_64 < 1) {
        if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
          uVar4 = 0;
          uVar10 = 0xc235e8f;
          uVar11 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
          uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
          iVar2 = (int)uVar11;
          pcVar7 = (code *)**(undefined4 **)(iVar2 + 0x10);
          piVar1 = (int *)(*pcVar7)(*(undefined4 **)(iVar2 + 0x10) + 4,
                                    (uVar8 << (uVar4 & 0xff)) + (0x11 - uVar4),0x11 - uVar4,pcVar7,
                                    iStack_64 >> 0x1d,param_1,iStack_64,&iStack_68,param_3,uVar10);
          if (piVar1 == (int *)0x0) {
            iVar5 = *(int *)(iVar2 + 0x10);
            if (*(char *)(iVar5 + 0x88) == '\0') {
              *(undefined1 *)(iVar5 + 0x88) = 1;
              FUN_0c22c384(iVar2,0x2cbf6e20);
              *(undefined1 *)(iVar5 + 0x88) = 0;
              if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
                (**(code **)(iVar5 + 0xdc))(iVar2);
              }
            }
          }
          else {
            piVar1[1] = uVar8 & 0x7fffffff | uVar4 << 0x1f;
            piVar1[2] = 0;
            *piVar1 = 1;
            piVar1[3] = 0;
          }
          return piVar1;
        }
        piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
        *piVar1 = *piVar1 + 1;
      }
      else {
        piVar1 = (int *)FUN_0c230b48(param_1,iStack_64);
        if (piVar1 != (int *)0x0) {
          func_0x0c595e30(piVar1 + 4,iVar5,iStack_64);
          *(undefined1 *)((int)piVar1 + iStack_64 + 0x10) = 0;
        }
      }
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar5);
      return piVar1;
    }
    FUN_0c2264f8(param_1,0x2cbe8de4,auStack_60);
  }
  return (int *)0x0;
}


