// FUN_0c8430ac @ 0xc8430ac  (thumb)

void FUN_0c8430ac(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined1 auStack_118 [4];
  int iStack_114;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [32];
  undefined4 uStack_80;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbb338,0x2ccbb310,0x2cdef7e4);
    return;
  }
  if (iRam20116108 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdef7e4);
    return;
  }
  if (piRam20116104 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbb35c,0x2ccbb310,0x2cdef7e4);
    return;
  }
  *piRam20116104 = param_1;
  FUN_0ca4ef40(6,0,0x2ccbb374,0x2ccbb310,0x2cdef7e4,0x2cdef7e4);
  uRam20116100 = 1;
  func_0x0c596f60(param_1,0);
  piVar8 = piRam20116104;
  iVar3 = FUN_0c89472c(param_1);
  piVar2 = piRam20116104;
  piVar8[0x529] = iVar3;
  FUN_0c895e80(piVar2[0x529],1);
  func_0x0c596f60(piRam20116104[0x529],0);
  FUN_0c895e70(piRam20116104[0x529],1);
  FUN_0c895e30(piRam20116104[0x529],0);
  func_0x0c595e50(piRam20116104[0x529],&UNK_0c843801,0xd,0);
  iVar3 = iRam20116108;
  if (*(int *)(iRam20116108 + 0x34) == 0) {
    func_0x0c596e18(auStack_118,0,0x70);
  }
  else {
    func_0x0c595e30();
  }
  iVar4 = piRam20116104[0x529];
  if (*(byte **)(iVar3 + 0x30) == (byte *)0x0) {
    func_0x0c596078(iVar4);
LAB_0c8435ae:
    uVar9 = 0;
    FUN_0c899f3c(piRam20116104[0x529],0);
    FUN_0c894cf0(piRam20116104[0x529]);
    iVar3 = iRam20116108;
    piVar8 = piRam20116104 + 0x400;
    *(undefined1 *)(piRam20116104 + 0x530) = 0;
  }
  else {
    uVar9 = (uint)**(byte **)(iVar3 + 0x30);
    if (uVar9 < 2) {
      func_0x0c596078(iVar4,0);
      if (uVar9 != 1) goto LAB_0c8435ae;
    }
    else {
      func_0x0c596078(iVar4,3);
    }
    iVar3 = 0;
    do {
      uVar10 = *(undefined4 *)(*(int *)(iRam20116108 + 0x30) + iVar3 * 4 + 4);
      func_0x0c596e18(auStack_a0,0,0x48);
      puStack_a8 = &UNK_0c844bf5;
      uStack_a4 = 0xc8436a5;
      iVar3 = iVar3 + 1;
      uStack_80 = uVar10;
      FUN_0c894748(piRam20116104[0x529],&puStack_a8);
      if ((int)uVar9 <= iVar3) {
        FUN_0c899f3c(piRam20116104[0x529],uVar9);
        FUN_0c894cf0(piRam20116104[0x529]);
        piVar8 = piRam20116104 + 0x400;
        *(undefined1 *)(piRam20116104 + 0x530) = 0;
        iVar3 = iRam20116108;
        if (uVar9 == 1) goto LAB_0c843288;
        goto LAB_0c843214;
      }
    } while (iVar3 != 10);
    FUN_0c899f3c(piRam20116104[0x529],uVar9);
    FUN_0c894cf0(piRam20116104[0x529]);
    piVar8 = piRam20116104 + 0x400;
    *(undefined1 *)(piRam20116104 + 0x530) = 0;
LAB_0c843214:
    iVar3 = iRam20116108;
    iVar4 = *(int *)(iRam20116108 + 0x30);
    iVar7 = *(int *)(iRam20116108 + 8);
    if (iVar7 == *(int *)(iVar4 + 8)) {
      uVar6 = 1;
LAB_0c843618:
      *(undefined1 *)(piVar8 + 0x130) = uVar6;
      iVar3 = *(int *)(iVar3 + 0x34);
      goto joined_r0x0c843290;
    }
    if (uVar9 != 2) {
      if (iVar7 == *(int *)(iVar4 + 0xc)) {
        uVar6 = 2;
        goto LAB_0c843618;
      }
      if (uVar9 != 3) {
        if (iVar7 == *(int *)(iVar4 + 0x10)) {
          uVar6 = 3;
          goto LAB_0c843618;
        }
        if (uVar9 != 4) {
          if (iVar7 == *(int *)(iVar4 + 0x14)) {
            uVar6 = 4;
            goto LAB_0c843618;
          }
          if (uVar9 != 5) {
            if (iVar7 == *(int *)(iVar4 + 0x18)) {
              uVar6 = 5;
              goto LAB_0c843618;
            }
            if (uVar9 != 6) {
              if (iVar7 == *(int *)(iVar4 + 0x1c)) {
                uVar6 = 6;
                goto LAB_0c843618;
              }
              if (uVar9 != 7) {
                if (iVar7 == *(int *)(iVar4 + 0x20)) {
                  uVar6 = 7;
                  goto LAB_0c843618;
                }
                if (uVar9 != 8) {
                  if (iVar7 == *(int *)(iVar4 + 0x24)) {
                    uVar6 = 8;
                    goto LAB_0c843618;
                  }
                  if (uVar9 != 9) {
                    bVar11 = *(int *)(iVar4 + 0x28) == iVar7;
                    if (bVar11) {
                      iVar7 = 9;
                    }
                    uVar6 = (undefined1)iVar7;
                    if (bVar11) goto LAB_0c843618;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c843288:
  iVar3 = *(int *)(iVar3 + 0x34);
joined_r0x0c843290:
  if (iVar3 == 0) {
    func_0x0c596e18(auStack_118,0,0x70);
    iVar3 = 0;
  }
  else {
    func_0x0c595e30(auStack_118,iVar3,0x70);
    iVar3 = iStack_114;
  }
  ppuVar5 = &puStack_a8;
  iVar4 = func_0x0c597170(param_1);
  piVar2 = piRam20116104;
  piVar8[299] = iVar4;
  func_0x0c596288(piVar2[0x52b],0x2000005a,0);
  func_0x0c596ca0(piRam20116104[0x52b],3);
  FUN_0c909364(piRam20116104[0x52b],0x20119e90,0x99,0);
  func_0x0c595b38(piRam20116104[0x52b],2,0);
  func_0x0c597290(piRam20116104[0x52b],2,0,0x46);
  func_0x0c596e18(ppuVar5,0,0x80);
  (**(code **)(*(int *)(iRam20116108 + 4) + 0x78))(*(int *)(iRam20116108 + 4),ppuVar5,0x80);
  if (iVar3 == 0) {
    ppuVar5 = (undefined **)0x2cbd9654;
  }
  func_0x0c595c20(piRam20116104[0x52b],ppuVar5);
  piVar8 = piRam20116104;
  iVar3 = func_0x0c5965a8(param_1);
  piVar2 = piRam20116104;
  piVar8[0x52c] = iVar3;
  func_0x0c596248(piVar2[0x52c],0x18);
  func_0x0c597288(piRam20116104[0x52c],0);
  func_0x0c597180(piRam20116104[0x52c],0);
  func_0x0c5963e8(piRam20116104[0x52c],0x2ccbb388);
  func_0x0c5972b8(piRam20116104[0x52c],0xc,0);
  func_0x0c596ef0(piRam20116104[0x52c],0xc,0);
  func_0x0c596cf0(piRam20116104[0x52c],1);
  piVar8 = piRam20116104;
  if (uVar9 < 2) {
    cVar1 = (char)piRam20116104[0x530];
  }
  else {
    iVar3 = FUN_0c895424(piRam20116104[0x529]);
    piVar2 = piRam20116104;
    piVar8[0x52d] = iVar3;
    FUN_0c886488(piVar2[0x52d],0);
    FUN_0c885e8c(piRam20116104[0x52d],0);
    FUN_0c885fa4(piRam20116104[0x52d],0);
    FUN_0c885f28(piRam20116104[0x52d],0);
    iVar4 = piRam20116104[0x52d];
    iVar7 = piRam20116104[0x529];
    iVar3 = FUN_0c90820c();
    if (iVar3 == 0) {
      uVar10 = 0xc;
    }
    else {
      uVar10 = 0xfffffff4;
    }
    func_0x0c596ac8(iVar4,iVar7,2,uVar10,0x4a);
    func_0x0c596cf0(piRam20116104[0x52d],1);
    piVar8 = piRam20116104;
    iVar3 = func_0x0c5965a8(param_1);
    piVar2 = piRam20116104;
    piVar8[0x52e] = iVar3;
    func_0x0c5963e8(piVar2[0x52e],0x2ccbb3b4);
    if (*(byte *)(piRam20116104 + 0x530) < 2) {
      uVar10 = 0xff;
    }
    else {
      uVar10 = 0x66;
    }
    func_0x0c596708(piRam20116104[0x52e],uVar10,0);
    iVar3 = FUN_0c90820c();
    if (iVar3 == 0) {
      func_0x0c596ac8(piRam20116104[0x52e],piRam20116104[0x52d],7,0xffffffe9,0);
    }
    else {
      func_0x0c596ac8(piRam20116104[0x52e],piRam20116104[0x52d],8,0x17,0);
    }
    func_0x0c596cf0(piRam20116104[0x52e],1);
    piVar8 = piRam20116104;
    iVar3 = func_0x0c596ed8(&UNK_0c843725,3000,0);
    piVar2 = piRam20116104;
    piVar8[0x52f] = iVar3;
    func_0x0c597040(piVar2[0x52f],1);
    cVar1 = (char)piRam20116104[0x530];
  }
  if (cVar1 != '\0') {
    piVar8 = piRam20116104 + 0x529;
    *(undefined1 *)(piRam20116104 + 0x52a) = 1;
    FUN_0c897cbc(*piVar8,cVar1,0);
    *(undefined1 *)(piRam20116104 + 0x52a) = 0;
    return;
  }
  return;
}


