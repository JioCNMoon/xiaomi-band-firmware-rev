// FUN_0c327200 @ 0xc327200  (thumb)

void FUN_0c327200(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*param_2 != 0 || param_2[1] != 0) {
    uVar3 = param_2[2];
    if (uVar3 == 0) {
      return;
    }
    uVar5 = 0;
    iVar7 = param_1 + 0x60;
    piVar6 = param_2;
    do {
      uVar4 = piVar6[9];
      if (uVar4 != 0) {
        if (*(uint *)(param_1 + 0x74) < uVar4) {
          if (*(uint *)(param_1 + 0x70) < uVar4) {
            uVar3 = *(uint *)(param_1 + 0x6c);
            if (uVar3 < uVar4) {
              uVar3 = *(uint *)(param_1 + 0x68);
              if (uVar3 < uVar4) {
                uVar3 = *(uint *)(param_1 + 100);
                if (uVar3 < uVar4) {
                  uVar3 = *(uint *)(param_1 + 0x60);
                  uVar2 = (uint)(uVar4 <= uVar3);
                  iVar8 = uVar2 << 2;
                }
                else {
                  iVar8 = 8;
                  uVar2 = 2;
                }
              }
              else {
                iVar8 = 0xc;
                uVar2 = 3;
              }
            }
            else {
              iVar8 = 0x10;
              uVar2 = 4;
            }
            iVar1 = (uVar2 + 1) * 4;
            func_0x0c4c7d80(iVar1 + iVar7,iVar1 + -4 + iVar7,(5 - uVar2) * 4,uVar3,param_4);
          }
          else {
            iVar8 = 0x14;
          }
          *(uint *)(iVar7 + iVar8) = uVar4;
        }
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
        uVar3 = param_2[2];
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 < uVar3);
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x60);
  uVar5 = uVar3;
  if (uVar3 != 0) {
    uVar5 = 1;
  }
  if (*(int *)(param_1 + 100) != 0) {
    uVar3 = uVar3 + *(int *)(param_1 + 100);
    uVar5 = uVar5 + 1;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar3 = uVar3 + *(int *)(param_1 + 0x68);
    uVar5 = uVar5 + 1;
  }
  iVar7 = *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (iVar7 != 0) {
LAB_0c32730e:
      iVar8 = *(int *)(param_1 + 0x74);
      uVar3 = uVar3 + iVar7;
      uVar5 = uVar5 + 1;
      goto joined_r0x0c3272f2;
    }
    iVar8 = *(int *)(param_1 + 0x74);
    if (iVar8 != 0) goto LAB_0c327318;
    if (uVar5 != 0) goto LAB_0c3272f4;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    uVar3 = uVar3 + *(int *)(param_1 + 0x6c);
    uVar5 = uVar5 + 1;
    if (iVar7 != 0) goto LAB_0c32730e;
    iVar8 = *(int *)(param_1 + 0x74);
joined_r0x0c3272f2:
    if (iVar8 != 0) {
LAB_0c327318:
      uVar3 = uVar3 + iVar8;
      uVar5 = uVar5 + 1;
    }
LAB_0c3272f4:
    uVar3 = uVar3 / uVar5;
    *(uint *)(param_1 + 0x80) = uVar3;
    if (0x14 < uVar3) {
      if (0x18 < uVar3) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      }
      goto LAB_0c327278;
    }
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
LAB_0c327278:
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


