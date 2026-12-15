// FUN_0c284c20 @ 0xc284c20  (thumb)

void FUN_0c284c20(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = *(int *)(param_2 + 0x44);
  if (*(int *)(param_2 + 0x40) == 0) {
    iVar6 = *(int *)(param_2 + 0x48);
    iVar8 = *(int *)(param_2 + 0x4c);
    if (iVar7 != 0) goto LAB_0c284cae;
  }
  else {
    if (iVar7 != 0) {
      do {
        iVar2 = iVar7;
        iVar7 = *(int *)(iVar2 + 0x40);
      } while (*(int *)(iVar2 + 0x40) != 0);
      iVar7 = *(int *)(iVar2 + 0x44);
      iVar6 = *(int *)(iVar2 + 0x48);
      iVar8 = *(int *)(iVar2 + 0x4c);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x48) = iVar6;
      }
      if (iVar6 == 0) {
        *param_1 = iVar7;
      }
      else {
        bVar9 = iVar2 == *(int *)(iVar6 + 0x40);
        if (bVar9) {
          *(int *)(iVar6 + 0x40) = iVar7;
        }
        if (!bVar9) {
          *(int *)(iVar6 + 0x44) = iVar7;
        }
      }
      if (param_2 == *(int *)(iVar2 + 0x48)) {
        iVar6 = iVar2;
      }
      uVar1 = *(undefined4 *)(param_2 + 0x44);
      uVar3 = *(undefined4 *)(param_2 + 0x48);
      uVar4 = *(undefined4 *)(param_2 + 0x4c);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x40);
      *(undefined4 *)(iVar2 + 0x44) = uVar1;
      *(undefined4 *)(iVar2 + 0x48) = uVar3;
      *(undefined4 *)(iVar2 + 0x4c) = uVar4;
      iVar5 = *(int *)(param_2 + 0x48);
      if (iVar5 == 0) {
        *param_1 = iVar2;
      }
      else {
        bVar9 = param_2 == *(int *)(iVar5 + 0x40);
        if (bVar9) {
          *(int *)(iVar5 + 0x40) = iVar2;
        }
        if (!bVar9) {
          *(int *)(iVar5 + 0x44) = iVar2;
        }
      }
      *(int *)(*(int *)(param_2 + 0x40) + 0x48) = iVar2;
      iVar5 = iVar6;
      if (*(int *)(param_2 + 0x44) != 0) {
        *(int *)(*(int *)(param_2 + 0x44) + 0x48) = iVar2;
      }
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x48)) {
      }
      goto joined_r0x0c284cc4;
    }
    iVar6 = *(int *)(param_2 + 0x48);
    iVar8 = *(int *)(param_2 + 0x4c);
    iVar7 = *(int *)(param_2 + 0x40);
LAB_0c284cae:
    *(int *)(iVar7 + 0x48) = iVar6;
  }
  if (iVar6 == 0) {
    *param_1 = iVar7;
  }
  else {
    bVar9 = param_2 == *(int *)(iVar6 + 0x40);
    if (bVar9) {
      *(int *)(iVar6 + 0x40) = iVar7;
    }
    if (!bVar9) {
      *(int *)(iVar6 + 0x44) = iVar7;
    }
  }
joined_r0x0c284cc4:
  if (iVar8 != 0) {
    return;
  }
  iVar8 = iVar6;
  if (iVar7 != 0) goto LAB_0c284cfc;
  do {
    iVar6 = *param_1;
    if (iVar6 == iVar7) {
LAB_0c284d60:
      if (iVar6 == 0) {
        return;
      }
LAB_0c284d64:
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      return;
    }
    iVar6 = *(int *)(iVar8 + 0x40);
    if (iVar6 == iVar7) {
      iVar6 = *(int *)(iVar8 + 0x44);
      if (*(int *)(iVar6 + 0x4c) == 1) {
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        iVar7 = *(int *)(iVar8 + 0x44);
        *(undefined4 *)(iVar8 + 0x4c) = 1;
        iVar6 = *(int *)(iVar7 + 0x40);
        *(int *)(iVar8 + 0x44) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x48) = iVar8;
        }
        iVar6 = *(int *)(iVar8 + 0x48);
        *(int *)(iVar7 + 0x48) = iVar6;
        if (iVar6 == 0) {
          *param_1 = iVar7;
        }
        else {
          bVar9 = *(int *)(iVar6 + 0x40) == iVar8;
          if (bVar9) {
            *(int *)(iVar6 + 0x40) = iVar7;
          }
          if (!bVar9) {
            *(int *)(iVar6 + 0x44) = iVar7;
          }
        }
        *(int *)(iVar7 + 0x40) = iVar8;
        iVar6 = *(int *)(iVar8 + 0x44);
        *(int *)(iVar8 + 0x48) = iVar7;
      }
      iVar7 = *(int *)(iVar6 + 0x40);
      if ((iVar7 == 0) || (*(int *)(iVar7 + 0x4c) == 0)) {
        if ((*(int *)(iVar6 + 0x44) == 0) || (*(int *)(*(int *)(iVar6 + 0x44) + 0x4c) == 0))
        goto LAB_0c284cf2;
      }
      else if ((*(int *)(iVar6 + 0x44) == 0) || (*(int *)(*(int *)(iVar6 + 0x44) + 0x4c) == 0)) {
        *(undefined4 *)(iVar7 + 0x4c) = 0;
        iVar2 = *(int *)(iVar6 + 0x40);
        *(undefined4 *)(iVar6 + 0x4c) = 1;
        iVar7 = *(int *)(iVar2 + 0x44);
        *(int *)(iVar6 + 0x40) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x48) = iVar6;
        }
        iVar7 = *(int *)(iVar6 + 0x48);
        *(int *)(iVar2 + 0x48) = iVar7;
        if (iVar7 == 0) {
          *param_1 = iVar2;
        }
        else {
          bVar9 = iVar6 == *(int *)(iVar7 + 0x40);
          if (bVar9) {
            *(int *)(iVar7 + 0x40) = iVar2;
          }
          if (!bVar9) {
            *(int *)(iVar7 + 0x44) = iVar2;
          }
        }
        *(int *)(iVar2 + 0x44) = iVar6;
        *(int *)(iVar6 + 0x48) = iVar2;
        iVar6 = *(int *)(iVar8 + 0x44);
      }
      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar8 + 0x4c);
      *(undefined4 *)(iVar8 + 0x4c) = 0;
      if (*(int *)(iVar6 + 0x44) != 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x44) + 0x4c) = 0;
      }
      iVar6 = *(int *)(iVar8 + 0x44);
      iVar7 = *(int *)(iVar6 + 0x40);
      *(int *)(iVar8 + 0x44) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x48) = iVar8;
      }
      iVar7 = *(int *)(iVar8 + 0x48);
      *(int *)(iVar6 + 0x48) = iVar7;
      if (iVar7 == 0) {
        *param_1 = iVar6;
      }
      else {
        bVar9 = *(int *)(iVar7 + 0x40) == iVar8;
        if (bVar9) {
          *(int *)(iVar7 + 0x40) = iVar6;
        }
        if (!bVar9) {
          *(int *)(iVar7 + 0x44) = iVar6;
        }
      }
      *(int *)(iVar6 + 0x40) = iVar8;
      *(int *)(iVar8 + 0x48) = iVar6;
      iVar6 = *param_1;
      goto LAB_0c284d60;
    }
    if (*(int *)(iVar6 + 0x4c) == 1) {
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      iVar7 = *(int *)(iVar8 + 0x40);
      *(undefined4 *)(iVar8 + 0x4c) = 1;
      iVar6 = *(int *)(iVar7 + 0x44);
      *(int *)(iVar8 + 0x40) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0x48) = iVar8;
      }
      iVar6 = *(int *)(iVar8 + 0x48);
      *(int *)(iVar7 + 0x48) = iVar6;
      if (iVar6 == 0) {
        *param_1 = iVar7;
      }
      else {
        bVar9 = *(int *)(iVar6 + 0x40) == iVar8;
        if (bVar9) {
          *(int *)(iVar6 + 0x40) = iVar7;
        }
        if (!bVar9) {
          *(int *)(iVar6 + 0x44) = iVar7;
        }
      }
      *(int *)(iVar7 + 0x44) = iVar8;
      iVar6 = *(int *)(iVar8 + 0x40);
      *(int *)(iVar8 + 0x48) = iVar7;
    }
    iVar7 = *(int *)(iVar6 + 0x40);
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x4c) != 0)) {
LAB_0c284e14:
      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar8 + 0x4c);
      *(undefined4 *)(iVar8 + 0x4c) = 0;
      if (*(int *)(iVar6 + 0x40) != 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x4c) = 0;
      }
      iVar6 = *(int *)(iVar8 + 0x40);
      iVar7 = *(int *)(iVar6 + 0x44);
      *(int *)(iVar8 + 0x40) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x48) = iVar8;
      }
      iVar7 = *(int *)(iVar8 + 0x48);
      *(int *)(iVar6 + 0x48) = iVar7;
      if (iVar7 == 0) {
        *param_1 = iVar6;
      }
      else {
        bVar9 = iVar8 == *(int *)(iVar7 + 0x40);
        if (bVar9) {
          *(int *)(iVar7 + 0x40) = iVar6;
        }
        if (!bVar9) {
          *(int *)(iVar7 + 0x44) = iVar6;
        }
      }
      *(int *)(iVar6 + 0x44) = iVar8;
      *(int *)(iVar8 + 0x48) = iVar6;
      iVar6 = *param_1;
      if (iVar6 == 0) {
        return;
      }
      goto LAB_0c284d64;
    }
    iVar2 = *(int *)(iVar6 + 0x44);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x4c) != 0)) {
      if ((iVar7 == 0) || (*(int *)(iVar7 + 0x4c) == 0)) {
        *(undefined4 *)(iVar2 + 0x4c) = 0;
        iVar2 = *(int *)(iVar6 + 0x44);
        *(undefined4 *)(iVar6 + 0x4c) = 1;
        iVar7 = *(int *)(iVar2 + 0x40);
        *(int *)(iVar6 + 0x44) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x48) = iVar6;
        }
        iVar7 = *(int *)(iVar6 + 0x48);
        *(int *)(iVar2 + 0x48) = iVar7;
        if (iVar7 == 0) {
          *param_1 = iVar2;
        }
        else {
          bVar9 = iVar6 == *(int *)(iVar7 + 0x40);
          if (bVar9) {
            *(int *)(iVar7 + 0x40) = iVar2;
          }
          if (!bVar9) {
            *(int *)(iVar7 + 0x44) = iVar2;
          }
        }
        *(int *)(iVar2 + 0x40) = iVar6;
        *(int *)(iVar6 + 0x48) = iVar2;
        iVar6 = *(int *)(iVar8 + 0x40);
      }
      goto LAB_0c284e14;
    }
LAB_0c284cf2:
    *(undefined4 *)(iVar6 + 0x4c) = 1;
    iVar6 = *(int *)(iVar8 + 0x48);
    iVar7 = iVar8;
LAB_0c284cfc:
    iVar8 = iVar6;
    if (*(int *)(iVar7 + 0x4c) != 0) {
      *(undefined4 *)(iVar7 + 0x4c) = 0;
      return;
    }
  } while( true );
}


