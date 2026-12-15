// socks4 @ 0xc3cafd1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void socks4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar9;
  bool bVar10;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 auStack_18 [4];
  
  uStack_20 = _DAT_0c3cb02c;
  puStack_1c = (undefined1 *)_DAT_0c3cb028;
  func_0x0c3c750c(1,_DAT_0c3cb030,_DAT_0c3cb028,0x1ea);
  piVar3 = (int *)func_0x0c3cb908(param_1);
  if (piVar3 == (int *)0x0) {
    puStack_1c = auStack_18 + 0x10;
    func_0x0ca4ef74(4,_DAT_0c3cb034);
    return;
  }
  func_0x0c3cb8f8(param_1,0);
  piVar4 = (int *)*piVar3;
  iVar5 = piVar3[1];
  iVar6 = piVar4[2];
  piVar3 = (int *)piVar4[3];
  piVar9 = (int *)piVar4[4];
  pcVar8 = *(code **)(*piVar9 + 8);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)func_0x0c9c1e5c(0x10);
    iVar1 = _DAT_0c3cafc8;
    piStack_30 = piVar3;
    if (piVar3 == (int *)0x0) {
      (*pcVar8)(piVar9,&piStack_30);
      if (piStack_30 != (int *)0x0) {
        piVar9 = piStack_30;
        piStack_30 = piVar3;
        goto LAB_0c3caf32;
      }
    }
    else {
      piVar3[1] = iVar6;
      piVar3[2] = 0;
      piVar3[3] = iVar5;
      *piVar3 = iVar1;
      (*pcVar8)(piVar9,&piStack_30);
      bVar10 = piStack_30 != (int *)0x0;
      piVar9 = piStack_30;
      piStack_30 = (int *)0x0;
      if (bVar10) {
LAB_0c3caf32:
        (**(code **)(*piVar9 + 4))();
      }
    }
  }
  else {
    piVar7 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = *piVar7 + 1;
    piStack_30 = (int *)func_0x0c9c1e5c(0x10);
    if (piStack_30 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar7);
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = *piVar7 + 1;
      iVar1 = _DAT_0c3cafc8;
      piStack_30[1] = iVar6;
      piStack_30[2] = (int)piVar3;
      *piStack_30 = iVar1;
      do {
        ExclusiveAccess(piVar7);
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = *piVar7 + 1;
      piStack_30[3] = iVar5;
      iVar6 = *piVar7;
      *piVar7 = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        func_0x0c9c1c5c(piVar3);
      }
    }
    (*pcVar8)(piVar9,&piStack_30);
    piVar9 = piStack_30;
    if (piStack_30 != (int *)0x0) {
      piStack_30 = (int *)0x0;
      (**(code **)(*piVar9 + 4))();
    }
    iVar6 = *piVar7;
    *piVar7 = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      func_0x0c9c1c5c(piVar3);
    }
  }
  uVar2 = func_0x0c396730();
  func_0x0c396708(&piStack_30,uVar2);
  piVar3 = piStack_30;
  iVar6 = *piVar4;
  piVar9 = (int *)piVar4[1];
  pcVar8 = *(code **)(*piStack_30 + 8);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)func_0x0c9c1e5c(0x14);
    piStack_34 = piVar9;
    if (piVar9 == (int *)0x0) {
      (*pcVar8)(piVar3,&piStack_34);
      if (piStack_34 == (int *)0x0) goto LAB_0c3caeac;
      piVar3 = piStack_34;
      piStack_34 = piVar9;
    }
    else {
      piVar9[1] = iVar6;
      iVar6 = _DAT_0c3cafcc;
      piVar9[2] = 0;
      piVar9[3] = iVar5;
      piVar9[4] = (int)piVar4;
      *piVar9 = iVar6;
      (*pcVar8)(piVar3,&piStack_34);
      bVar10 = piStack_34 == (int *)0x0;
      piVar3 = piStack_34;
      piStack_34 = (int *)0x0;
      if (bVar10) goto LAB_0c3caeac;
    }
    (**(code **)(*piVar3 + 4))();
  }
  else {
    piVar7 = piVar9 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = *piVar7 + 1;
    piStack_34 = (int *)func_0x0c9c1e5c(0x14);
    if (piStack_34 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar7);
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = *piVar7 + 1;
      piStack_34[1] = iVar6;
      piStack_34[2] = (int)piVar9;
      *piStack_34 = _DAT_0c3cafcc;
      do {
        ExclusiveAccess(piVar7);
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = *piVar7 + 1;
      piStack_34[3] = iVar5;
      piStack_34[4] = (int)piVar4;
      iVar5 = *piVar7;
      *piVar7 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)(*piVar9 + 8))(piVar9);
        func_0x0c9c1c5c(piVar9);
      }
    }
    (*pcVar8)(piVar3,&piStack_34);
    piVar3 = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34 = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
    }
    iVar5 = *piVar7;
    *piVar7 = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      func_0x0c9c1c5c(piVar9);
    }
  }
LAB_0c3caeac:
  if ((piStack_2c == (int *)0x0) || (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 != 0))
  {
    return;
  }
  (**(code **)(*piStack_2c + 8))(piStack_2c);
  func_0x0c9c1c5c(piStack_2c);
  return;
}


