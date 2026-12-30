// FUN_0c2d29fc @ 0xc2d29fc  (thumb)

void FUN_0c2d29fc(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = param_1[1];
  iVar4 = param_1[4];
  piVar3 = (int *)*param_1;
  while (iVar1 != 0) {
    iVar5 = *(int *)(iVar4 + 8);
    if (*piVar3 == 0) {
      uVar2 = *(uint *)(iVar4 + -4);
      if (uVar2 >> 0x10 == 0xdead) goto joined_r0x0c2d2a36;
LAB_0c2d2a5a:
      iVar1 = iVar1 + -1;
      param_1[1] = iVar1;
    }
    else {
      if (piVar3[6] != 0) {
        (**(code **)(*piVar3 + 0x10))();
        uVar2 = *(uint *)(iVar4 + -4);
        if (uVar2 >> 0x10 == 0xdead) goto joined_r0x0c2d2a36;
LAB_0c2d2a4a:
        if (*piVar3 != 0) {
          if (piVar3[6] == 0) {
            iVar1 = param_1[1];
            goto LAB_0c2d2b0c;
          }
          (**(code **)(*piVar3 + 0x18))();
        }
        iVar1 = param_1[1];
        goto LAB_0c2d2a5a;
      }
      uVar2 = *(uint *)(iVar4 + -4);
      if (uVar2 >> 0x10 == 0xdead) {
joined_r0x0c2d2a36:
        if ((uVar2 & 0xffff) == 0xffff) {
          if (piVar3[3] != 0) {
            iVar1 = piVar3[2];
            bVar6 = iVar4 + -0xc == iVar1;
            if (bVar6) {
              iVar1 = *(int *)(iVar4 + -0xc);
            }
            if (bVar6) {
              piVar3[2] = iVar1;
            }
            if (*(undefined4 **)(iVar4 + -8) != (undefined4 *)0x0) {
              **(undefined4 **)(iVar4 + -8) = *(undefined4 *)(iVar4 + -0xc);
            }
            if (*(int *)(iVar4 + -0xc) != 0) {
              *(undefined4 *)(*(int *)(iVar4 + -0xc) + 4) = *(undefined4 *)(iVar4 + -8);
            }
            piVar3[3] = piVar3[3] + -1;
            (**(code **)(piVar3[1] + 8))();
          }
        }
        else {
          *(int *)(iVar4 + -4) = piVar3[(uVar2 & 0xf) + 8];
          piVar3[(uVar2 & 0xf) + 8] = iVar4 + -4;
        }
        goto LAB_0c2d2a4a;
      }
LAB_0c2d2b0c:
      iVar1 = iVar1 + -1;
      param_1[1] = iVar1;
    }
    if (iVar1 == 0) break;
    iVar4 = *(int *)(iVar5 + 8);
    FUN_0c2d1c10(piVar3,iVar5);
    iVar1 = param_1[1];
    param_1[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    iVar5 = *(int *)(iVar4 + 8);
    FUN_0c2d1c10(piVar3,iVar4);
    iVar1 = param_1[1];
    param_1[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    iVar4 = *(int *)(iVar5 + 8);
    FUN_0c2d1c10(piVar3,iVar5);
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
  }
  FUN_0c2d1f94(piVar3,param_1[3]);
  FUN_0c2d1f94(piVar3,param_1);
  return;
}


