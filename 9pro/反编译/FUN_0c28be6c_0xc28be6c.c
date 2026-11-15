//  @ 0xc28be6c  (thumb)

void FUN_0c28be6c(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (param_2 == param_1) {
    return;
  }
  if (param_2 != 2) {
    if (*(int *)(iRam200cacd0 + 0x44) != 0) {
      func_0x0c3d6984(*(int *)(iRam200cacd0 + 0x44) + 8);
    }
    if (iRam200cea3c != 0) {
      func_0x0c3d69fc();
      func_0x0c3d3094(iRam200cea3c);
    }
  }
  iVar1 = iRam200ce808;
  if (cRam200c932e != '\x01') {
    return;
  }
  if (param_1 == 1) {
    if (iRam200ce808 != 0) {
      func_0x0c06b0e8(6,0x2c6c4522,0x2c69dc67,0x2c6c5d1f,0);
      func_0x0c3d3a74(*(undefined4 *)(iVar1 + 0x40),1,0);
      func_0x0c3d42a0(*(undefined4 *)(iVar1 + 0x50));
    }
    if (iRam200ce804 != 0) {
      func_0x0c1bba44(iRam200ce804,1);
    }
  }
  if (param_2 != 1) {
    return;
  }
  if (iRam200ce804 != 0) {
    func_0x0c1bbaba(iRam200ce804,1);
  }
  iVar1 = iRam200ce804;
  if (iRam200ce804 == 0) {
    uVar5 = 0x2c68a56a;
  }
  else {
    iVar7 = *(int *)(iRam200cacd0 + 0x44);
    if (iVar7 != 0) {
      if (*(char *)(iVar7 + 0x94) == '\0') {
        iVar7 = *(int *)(iRam200cacd0 + 0x48);
        if (iVar7 == 0) {
          uVar5 = 0x2c6c456c;
          goto LAB_0c28bf00;
        }
        iVar8 = iVar7 + 8;
        puVar2 = (uint *)func_0x0c3d5d80(iVar8);
        if (puVar2 == (uint *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *puVar2;
        }
      }
      else {
        iVar8 = iVar7 + 8;
        puVar2 = (uint *)func_0x0c3d5d80(iVar8);
        if (puVar2 != (uint *)0x0) {
          iVar6 = *(int *)(iVar7 + 0x9c);
          iVar3 = iVar6 + *puVar2 * 0x41;
          for (uVar9 = 0; uVar9 < *(uint *)(iVar7 + 0x98); uVar9 = uVar9 + 1) {
            iVar4 = func_0x0c434c78(iVar3,iVar6);
            if ((iVar4 == 0) && (*(char *)(iVar6 + 0x40) == '\x01')) goto LAB_0c28bf4c;
            iVar6 = iVar6 + 0x41;
          }
        }
        uVar9 = 1;
      }
LAB_0c28bf4c:
      func_0x0c3d3a74(iVar7,1);
      iVar6 = iRam200ce808;
      if ((iRam200ce808 == 0) || (iVar3 = func_0x0c434c78(iRam200ce808,iVar8), iVar3 != 0)) {
        func_0x0c3d9b00();
        iRam200ce808 = func_0x0c3d9fc0(iVar1,iVar7,uVar9,puVar2);
        if (iRam200ce808 == 0) {
          func_0x0c3d2ba2(puVar2);
          uVar5 = 0x2c6c45b5;
        }
        else {
          func_0x0c3d78c8(*(undefined4 *)(iRam200ce808 + 0x50));
          func_0x0c3d2ba2(puVar2);
          uVar5 = 0x2c6c45df;
        }
      }
      else {
        func_0x0c3d42a0(*(undefined4 *)(iVar6 + 0x50));
        func_0x0c3d78c8(*(undefined4 *)(iVar6 + 0x50));
        func_0x0c3d2ba2(puVar2);
        uVar5 = 0x2c6c4583;
      }
      func_0x0c06b0e8(6,uVar5,0x2c69dc67,0x2c6c5d66,iVar8);
      uRam200cbe8c = 1;
      return;
    }
    uVar5 = 0x2c6c4544;
  }
LAB_0c28bf00:
  func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c6c5d66);
  uRam200cbe8c = 1;
  return;
}


