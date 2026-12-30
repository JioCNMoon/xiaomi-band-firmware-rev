// FUN_0c2272ac @ 0xc2272ac  (thumb)

void FUN_0c2272ac(int *param_1,int param_2)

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
  
  iVar7 = *(int *)(param_2 + 0x18);
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar6 = *(int *)(param_2 + 0x1c);
    iVar8 = *(int *)(param_2 + 0x20);
    if (iVar7 != 0) goto LAB_0c22733a;
  }
  else {
    if (iVar7 != 0) {
      do {
        iVar2 = iVar7;
        iVar7 = *(int *)(iVar2 + 0x14);
      } while (*(int *)(iVar2 + 0x14) != 0);
      iVar7 = *(int *)(iVar2 + 0x18);
      iVar6 = *(int *)(iVar2 + 0x1c);
      iVar8 = *(int *)(iVar2 + 0x20);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x1c) = iVar6;
      }
      if (iVar6 == 0) {
        *param_1 = iVar7;
      }
      else {
        bVar9 = iVar2 == *(int *)(iVar6 + 0x14);
        if (bVar9) {
          *(int *)(iVar6 + 0x14) = iVar7;
        }
        if (!bVar9) {
          *(int *)(iVar6 + 0x18) = iVar7;
        }
      }
      if (param_2 == *(int *)(iVar2 + 0x1c)) {
        iVar6 = iVar2;
      }
      uVar1 = *(undefined4 *)(param_2 + 0x18);
      uVar3 = *(undefined4 *)(param_2 + 0x1c);
      uVar4 = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(iVar2 + 0x18) = uVar1;
      *(undefined4 *)(iVar2 + 0x1c) = uVar3;
      *(undefined4 *)(iVar2 + 0x20) = uVar4;
      iVar5 = *(int *)(param_2 + 0x1c);
      if (iVar5 == 0) {
        *param_1 = iVar2;
      }
      else {
        bVar9 = param_2 == *(int *)(iVar5 + 0x14);
        if (bVar9) {
          *(int *)(iVar5 + 0x14) = iVar2;
        }
        if (!bVar9) {
          *(int *)(iVar5 + 0x18) = iVar2;
        }
      }
      *(int *)(*(int *)(param_2 + 0x14) + 0x1c) = iVar2;
      iVar5 = iVar6;
      if (*(int *)(param_2 + 0x18) != 0) {
        *(int *)(*(int *)(param_2 + 0x18) + 0x1c) = iVar2;
      }
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
      }
      goto joined_r0x0c227350;
    }
    iVar6 = *(int *)(param_2 + 0x1c);
    iVar8 = *(int *)(param_2 + 0x20);
    iVar7 = *(int *)(param_2 + 0x14);
LAB_0c22733a:
    *(int *)(iVar7 + 0x1c) = iVar6;
  }
  if (iVar6 == 0) {
    *param_1 = iVar7;
  }
  else {
    bVar9 = param_2 == *(int *)(iVar6 + 0x14);
    if (bVar9) {
      *(int *)(iVar6 + 0x14) = iVar7;
    }
    if (!bVar9) {
      *(int *)(iVar6 + 0x18) = iVar7;
    }
  }
joined_r0x0c227350:
  if (iVar8 != 0) {
    return;
  }
  iVar8 = iVar6;
  if (iVar7 != 0) goto LAB_0c227388;
  do {
    iVar6 = *param_1;
    if (iVar6 == iVar7) {
LAB_0c2273ec:
      if (iVar6 == 0) {
        return;
      }
LAB_0c2273f0:
      *(undefined4 *)(iVar6 + 0x20) = 0;
      return;
    }
    iVar6 = *(int *)(iVar8 + 0x14);
    if (iVar6 == iVar7) {
      iVar6 = *(int *)(iVar8 + 0x18);
      if (*(int *)(iVar6 + 0x20) == 1) {
        *(undefined4 *)(iVar6 + 0x20) = 0;
        iVar7 = *(int *)(iVar8 + 0x18);
        *(undefined4 *)(iVar8 + 0x20) = 1;
        iVar6 = *(int *)(iVar7 + 0x14);
        *(int *)(iVar8 + 0x18) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x1c) = iVar8;
        }
        iVar6 = *(int *)(iVar8 + 0x1c);
        *(int *)(iVar7 + 0x1c) = iVar6;
        if (iVar6 == 0) {
          *param_1 = iVar7;
        }
        else {
          bVar9 = *(int *)(iVar6 + 0x14) == iVar8;
          if (bVar9) {
            *(int *)(iVar6 + 0x14) = iVar7;
          }
          if (!bVar9) {
            *(int *)(iVar6 + 0x18) = iVar7;
          }
        }
        *(int *)(iVar7 + 0x14) = iVar8;
        iVar6 = *(int *)(iVar8 + 0x18);
        *(int *)(iVar8 + 0x1c) = iVar7;
      }
      iVar7 = *(int *)(iVar6 + 0x14);
      if ((iVar7 == 0) || (*(int *)(iVar7 + 0x20) == 0)) {
        if ((*(int *)(iVar6 + 0x18) == 0) || (*(int *)(*(int *)(iVar6 + 0x18) + 0x20) == 0))
        goto LAB_0c22737e;
      }
      else if ((*(int *)(iVar6 + 0x18) == 0) || (*(int *)(*(int *)(iVar6 + 0x18) + 0x20) == 0)) {
        *(undefined4 *)(iVar7 + 0x20) = 0;
        iVar2 = *(int *)(iVar6 + 0x14);
        *(undefined4 *)(iVar6 + 0x20) = 1;
        iVar7 = *(int *)(iVar2 + 0x18);
        *(int *)(iVar6 + 0x14) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x1c) = iVar6;
        }
        iVar7 = *(int *)(iVar6 + 0x1c);
        *(int *)(iVar2 + 0x1c) = iVar7;
        if (iVar7 == 0) {
          *param_1 = iVar2;
        }
        else {
          bVar9 = iVar6 == *(int *)(iVar7 + 0x14);
          if (bVar9) {
            *(int *)(iVar7 + 0x14) = iVar2;
          }
          if (!bVar9) {
            *(int *)(iVar7 + 0x18) = iVar2;
          }
        }
        *(int *)(iVar2 + 0x18) = iVar6;
        *(int *)(iVar6 + 0x1c) = iVar2;
        iVar6 = *(int *)(iVar8 + 0x18);
      }
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
      *(undefined4 *)(iVar8 + 0x20) = 0;
      if (*(int *)(iVar6 + 0x18) != 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x18) + 0x20) = 0;
      }
      iVar6 = *(int *)(iVar8 + 0x18);
      iVar7 = *(int *)(iVar6 + 0x14);
      *(int *)(iVar8 + 0x18) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x1c) = iVar8;
      }
      iVar7 = *(int *)(iVar8 + 0x1c);
      *(int *)(iVar6 + 0x1c) = iVar7;
      if (iVar7 == 0) {
        *param_1 = iVar6;
      }
      else {
        bVar9 = *(int *)(iVar7 + 0x14) == iVar8;
        if (bVar9) {
          *(int *)(iVar7 + 0x14) = iVar6;
        }
        if (!bVar9) {
          *(int *)(iVar7 + 0x18) = iVar6;
        }
      }
      *(int *)(iVar6 + 0x14) = iVar8;
      *(int *)(iVar8 + 0x1c) = iVar6;
      iVar6 = *param_1;
      goto LAB_0c2273ec;
    }
    if (*(int *)(iVar6 + 0x20) == 1) {
      *(undefined4 *)(iVar6 + 0x20) = 0;
      iVar7 = *(int *)(iVar8 + 0x14);
      *(undefined4 *)(iVar8 + 0x20) = 1;
      iVar6 = *(int *)(iVar7 + 0x18);
      *(int *)(iVar8 + 0x14) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0x1c) = iVar8;
      }
      iVar6 = *(int *)(iVar8 + 0x1c);
      *(int *)(iVar7 + 0x1c) = iVar6;
      if (iVar6 == 0) {
        *param_1 = iVar7;
      }
      else {
        bVar9 = *(int *)(iVar6 + 0x14) == iVar8;
        if (bVar9) {
          *(int *)(iVar6 + 0x14) = iVar7;
        }
        if (!bVar9) {
          *(int *)(iVar6 + 0x18) = iVar7;
        }
      }
      *(int *)(iVar7 + 0x18) = iVar8;
      iVar6 = *(int *)(iVar8 + 0x14);
      *(int *)(iVar8 + 0x1c) = iVar7;
    }
    iVar7 = *(int *)(iVar6 + 0x14);
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x20) != 0)) {
LAB_0c2274a0:
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
      *(undefined4 *)(iVar8 + 0x20) = 0;
      if (*(int *)(iVar6 + 0x14) != 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x20) = 0;
      }
      iVar6 = *(int *)(iVar8 + 0x14);
      iVar7 = *(int *)(iVar6 + 0x18);
      *(int *)(iVar8 + 0x14) = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x1c) = iVar8;
      }
      iVar7 = *(int *)(iVar8 + 0x1c);
      *(int *)(iVar6 + 0x1c) = iVar7;
      if (iVar7 == 0) {
        *param_1 = iVar6;
      }
      else {
        bVar9 = iVar8 == *(int *)(iVar7 + 0x14);
        if (bVar9) {
          *(int *)(iVar7 + 0x14) = iVar6;
        }
        if (!bVar9) {
          *(int *)(iVar7 + 0x18) = iVar6;
        }
      }
      *(int *)(iVar6 + 0x18) = iVar8;
      *(int *)(iVar8 + 0x1c) = iVar6;
      iVar6 = *param_1;
      if (iVar6 == 0) {
        return;
      }
      goto LAB_0c2273f0;
    }
    iVar2 = *(int *)(iVar6 + 0x18);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
      if ((iVar7 == 0) || (*(int *)(iVar7 + 0x20) == 0)) {
        *(undefined4 *)(iVar2 + 0x20) = 0;
        iVar2 = *(int *)(iVar6 + 0x18);
        *(undefined4 *)(iVar6 + 0x20) = 1;
        iVar7 = *(int *)(iVar2 + 0x14);
        *(int *)(iVar6 + 0x18) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x1c) = iVar6;
        }
        iVar7 = *(int *)(iVar6 + 0x1c);
        *(int *)(iVar2 + 0x1c) = iVar7;
        if (iVar7 == 0) {
          *param_1 = iVar2;
        }
        else {
          bVar9 = iVar6 == *(int *)(iVar7 + 0x14);
          if (bVar9) {
            *(int *)(iVar7 + 0x14) = iVar2;
          }
          if (!bVar9) {
            *(int *)(iVar7 + 0x18) = iVar2;
          }
        }
        *(int *)(iVar2 + 0x14) = iVar6;
        *(int *)(iVar6 + 0x1c) = iVar2;
        iVar6 = *(int *)(iVar8 + 0x14);
      }
      goto LAB_0c2274a0;
    }
LAB_0c22737e:
    *(undefined4 *)(iVar6 + 0x20) = 1;
    iVar6 = *(int *)(iVar8 + 0x1c);
    iVar7 = iVar8;
LAB_0c227388:
    iVar8 = iVar6;
    if (*(int *)(iVar7 + 0x20) != 0) {
      *(undefined4 *)(iVar7 + 0x20) = 0;
      return;
    }
  } while( true );
}


