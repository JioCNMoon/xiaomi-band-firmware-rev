// FUN_0c92d9d4 @ 0xc92d9d4  (thumb)

void FUN_0c92d9d4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*param_2 != 0 || param_2[1] != 0) {
    uVar4 = param_2[9];
    if (uVar4 == 0) {
      uVar4 = param_2[0xe];
    }
    else {
      if (*(uint *)(param_1 + 0x74) < uVar4) {
        iVar5 = param_1 + 0x60;
        if (*(uint *)(param_1 + 0x70) < uVar4) {
          uVar3 = *(uint *)(param_1 + 0x6c);
          if (uVar3 < uVar4) {
            uVar3 = *(uint *)(param_1 + 0x68);
            if (uVar3 < uVar4) {
              uVar3 = *(uint *)(param_1 + 100);
              if (uVar3 < uVar4) {
                uVar3 = *(uint *)(param_1 + 0x60);
                uVar2 = (uint)(uVar4 <= uVar3);
                iVar6 = uVar2 << 2;
              }
              else {
                iVar6 = 8;
                uVar2 = 2;
              }
            }
            else {
              iVar6 = 0xc;
              uVar2 = 3;
            }
          }
          else {
            iVar6 = 0x10;
            uVar2 = 4;
          }
          iVar1 = (uVar2 + 1) * 4;
          func_0x0c595c58(iVar1 + iVar5,iVar1 + -4 + iVar5,(5 - uVar2) * 4,uVar3,param_4);
        }
        else {
          iVar6 = 0x14;
        }
        *(uint *)(iVar5 + iVar6) = uVar4;
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      uVar4 = param_2[0xe];
    }
    if (uVar4 == 0) {
      uVar4 = param_2[0x13];
    }
    else {
      if (*(uint *)(param_1 + 0x74) < uVar4) {
        iVar5 = param_1 + 0x60;
        if (*(uint *)(param_1 + 0x70) < uVar4) {
          uVar3 = *(uint *)(param_1 + 0x6c);
          if (uVar3 < uVar4) {
            uVar3 = *(uint *)(param_1 + 0x68);
            if (uVar3 < uVar4) {
              uVar3 = *(uint *)(param_1 + 100);
              if (uVar3 < uVar4) {
                uVar3 = *(uint *)(param_1 + 0x60);
                uVar2 = (uint)(uVar4 <= uVar3);
                iVar6 = uVar2 << 2;
              }
              else {
                iVar6 = 8;
                uVar2 = 2;
              }
            }
            else {
              iVar6 = 0xc;
              uVar2 = 3;
            }
          }
          else {
            iVar6 = 0x10;
            uVar2 = 4;
          }
          iVar1 = (uVar2 + 1) * 4;
          func_0x0c595c58(iVar1 + iVar5,iVar1 + -4 + iVar5,(5 - uVar2) * 4,uVar3,param_4);
        }
        else {
          iVar6 = 0x14;
        }
        *(uint *)(iVar5 + iVar6) = uVar4;
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      uVar4 = param_2[0x13];
    }
    if (uVar4 != 0) {
      if (*(uint *)(param_1 + 0x74) < uVar4) {
        iVar5 = param_1 + 0x60;
        if (*(uint *)(param_1 + 0x70) < uVar4) {
          uVar3 = *(uint *)(param_1 + 0x6c);
          if (uVar3 < uVar4) {
            uVar3 = *(uint *)(param_1 + 0x68);
            if (uVar3 < uVar4) {
              uVar3 = *(uint *)(param_1 + 100);
              if (uVar3 < uVar4) {
                uVar3 = *(uint *)(param_1 + 0x60);
                uVar2 = (uint)(uVar4 <= uVar3);
                iVar6 = uVar2 << 2;
              }
              else {
                iVar6 = 8;
                uVar2 = 2;
              }
            }
            else {
              iVar6 = 0xc;
              uVar2 = 3;
            }
          }
          else {
            iVar6 = 0x10;
            uVar2 = 4;
          }
          iVar1 = (uVar2 + 1) * 4;
          func_0x0c595c58(iVar1 + iVar5,iVar1 + -4 + iVar5,(5 - uVar2) * 4,uVar3,param_4);
        }
        else {
          iVar6 = 0x14;
        }
        *(uint *)(iVar5 + iVar6) = uVar4;
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    }
    uVar4 = param_2[0x18];
    if (uVar4 != 0) {
      if (*(uint *)(param_1 + 0x74) < uVar4) {
        iVar5 = param_1 + 0x60;
        if (*(uint *)(param_1 + 0x70) < uVar4) {
          uVar3 = *(uint *)(param_1 + 0x6c);
          if (uVar3 < uVar4) {
            uVar3 = *(uint *)(param_1 + 0x68);
            if (uVar3 < uVar4) {
              uVar3 = *(uint *)(param_1 + 100);
              if (uVar3 < uVar4) {
                uVar3 = *(uint *)(param_1 + 0x60);
                uVar2 = (uint)(uVar4 <= uVar3);
                iVar6 = uVar2 << 2;
              }
              else {
                iVar6 = 8;
                uVar2 = 2;
              }
            }
            else {
              iVar6 = 0xc;
              uVar2 = 3;
            }
          }
          else {
            iVar6 = 0x10;
            uVar2 = 4;
          }
          iVar1 = (uVar2 + 1) * 4;
          func_0x0c595c58(iVar1 + iVar5,iVar1 + -4 + iVar5,(5 - uVar2) * 4,uVar3,param_4);
        }
        else {
          iVar6 = 0x14;
        }
        *(uint *)(iVar5 + iVar6) = uVar4;
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      return;
    }
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x60);
  uVar3 = uVar4;
  if (uVar4 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 100) != 0) {
    uVar4 = uVar4 + *(int *)(param_1 + 100);
    uVar3 = uVar3 + 1;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar4 = uVar4 + *(int *)(param_1 + 0x68);
    uVar3 = uVar3 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (iVar5 != 0) {
LAB_0c92daea:
      iVar6 = *(int *)(param_1 + 0x74);
      uVar4 = uVar4 + iVar5;
      uVar3 = uVar3 + 1;
      goto joined_r0x0c92da6e;
    }
    iVar6 = *(int *)(param_1 + 0x74);
    if (iVar6 != 0) goto LAB_0c92daf4;
    if (uVar3 != 0) goto LAB_0c92da70;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    uVar4 = uVar4 + *(int *)(param_1 + 0x6c);
    uVar3 = uVar3 + 1;
    if (iVar5 != 0) goto LAB_0c92daea;
    iVar6 = *(int *)(param_1 + 0x74);
joined_r0x0c92da6e:
    if (iVar6 != 0) {
LAB_0c92daf4:
      uVar4 = uVar4 + iVar6;
      uVar3 = uVar3 + 1;
    }
LAB_0c92da70:
    uVar4 = uVar4 / uVar3;
    *(uint *)(param_1 + 0x80) = uVar4;
    if (0x14 < uVar4) {
      if (0x18 < uVar4) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      }
      goto LAB_0c92da44;
    }
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
LAB_0c92da44:
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}


