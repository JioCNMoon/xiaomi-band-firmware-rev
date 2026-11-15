// __concat @ 0xc05ac68  (thumb)

void __concat(int param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float fVar10;
  
  __shr(*(undefined4 *)(param_1 + 0x1e74));
  iVar8 = 0;
  *(undefined1 *)(param_1 + 0x1e82) = 0;
  *(undefined1 *)(param_1 + 0x1e80) = 0;
  *(undefined4 *)(param_1 + 0x1e74) = 0;
  iVar7 = param_1;
  do {
    if (*(char *)(iVar7 + 0x36) == '\0') {
      if (*(char *)(iVar7 + 0x35) == '\0') {
        if (*(char *)(iVar7 + 0x37) == '\0') goto LAB_0c05ad10;
      }
      else if (*(char *)(iVar7 + 0x37) == '\0') goto LAB_0c05acb8;
      *(undefined1 *)(iVar7 + 0x37) = 0;
      *(undefined1 *)(iVar7 + 0x35) = 0;
      func_0x0c06b0e8(1,0x2c5de15c,iVar8);
    }
    else {
LAB_0c05acb8:
      fVar10 = 1e+06 / (float)*(uint *)(iVar7 + 0x28);
      uVar3 = *(uint *)(iVar8 * 4 + 0x2c5dea94);
      uVar5 = (uint)(0.0 < fVar10) * (int)fVar10 & 0xffff;
      *(uint *)(param_1 + 0x1e74) = *(uint *)(param_1 + 0x1e74) | uVar3;
      __bxor(uVar3,uVar5);
      if (*(char *)(iVar7 + 0x36) != '\0') {
        func_0x0c06b0e8(1,0x2c5de143,iVar8,uVar5);
      }
      *(undefined1 *)(iVar7 + 0x37) = 0;
      *(undefined1 *)(iVar7 + 0x36) = 0;
      *(undefined1 *)(iVar7 + 0x35) = 1;
      *(char *)(param_1 + 0x1e80) = *(char *)(param_1 + 0x1e80) + '\x01';
    }
LAB_0c05ad10:
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 0x38;
  } while (iVar8 != 6);
  if (*(char *)(param_1 + 0x1e80) == '\0') {
    if (*(short *)(param_1 + 0x1e78) == 0) {
      func_0x0c481da0(param_1 + 0x180);
    }
    else {
      piVar4 = *(int **)(*(int *)(param_1 + 0x1a0) + 0x18);
      (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)(*(int *)(param_1 + 0x1a0) + 4),2);
    }
    func_0x0c06b0e8(1,0x2c5de1b3);
    return;
  }
  uVar3 = 0xffffffff;
  iVar8 = param_1 + 0x150;
  iVar7 = param_1;
  do {
    if ((*(char *)(iVar7 + 0x35) != '\0') && (*(uint *)(iVar7 + 0x2c) <= uVar3)) {
      uVar3 = *(uint *)(iVar7 + 0x2c);
    }
    iVar7 = iVar7 + 0x38;
  } while (iVar8 != iVar7);
  if ((uVar3 == 0xffffffff) || (*(uint *)(param_1 + 0x1e68) = uVar3, uVar3 == 0)) {
    sVar1 = 0;
  }
  else {
    sVar1 = 0;
    puVar6 = (uint *)0x2c5dea94;
    iVar7 = param_1;
    do {
      if (*(char *)(iVar7 + 0x35) == '\0') goto LAB_0c05adf8;
      uVar5 = *puVar6;
      if (uVar5 < 9) {
        switch(uVar5) {
        case 1:
        case 4:
        case 8:
          goto LAB_0c05adec;
        case 2:
LAB_0c05ae06:
          sVar2 = (short)(uVar3 / *(uint *)(iVar7 + 0x28) << 1);
          goto LAB_0c05adf6;
        default:
LAB_0c05addc:
          func_0x0c06b0e8(3,0x2c5de16e,0x2c5de575);
          break;
        case 7:
          func_0x0c06b0e8(3,0x2c5de16e,0x2c5de575);
        }
      }
      else {
        if (uVar5 != 0x40) {
          if (uVar5 != 0x1000) goto LAB_0c05addc;
          goto LAB_0c05ae06;
        }
LAB_0c05adec:
        sVar2 = (short)(uVar3 / *(uint *)(iVar7 + 0x28));
LAB_0c05adf6:
        sVar1 = sVar1 + sVar2;
      }
LAB_0c05adf8:
      puVar6 = puVar6 + 1;
      iVar7 = iVar7 + 0x38;
    } while (puVar6 != (uint *)0x2c5deaac);
  }
  uVar3 = 0xffffffff;
  iVar7 = param_1;
  do {
    if ((*(char *)(iVar7 + 0x35) != '\0') && (*(uint *)(iVar7 + 0x28) <= uVar3)) {
      uVar3 = *(uint *)(iVar7 + 0x28);
    }
    iVar7 = iVar7 + 0x38;
  } while (iVar8 != iVar7);
  sVar2 = *(short *)(param_1 + 0x1e78);
  *(uint *)(param_1 + 0x1e6c) = uVar3;
  if (sVar1 == 0) {
    if (sVar2 != 0) {
      sVar2 = 1;
      goto LAB_0c05ae32;
    }
  }
  else {
    if (sVar2 == 0) {
LAB_0c05ae32:
      FUN_0c0589b0(sVar2);
      __unm();
      puVar9 = (undefined4 *)0x2c5dea94;
      iVar7 = param_1;
      do {
        if (*(char *)(iVar7 + 0x35) != '\0') {
          fVar10 = 1e+06 / (float)*(uint *)(iVar7 + 0x28);
          __bxor(*puVar9,(uint)(0.0 < fVar10) * (int)fVar10 & 0xffff);
        }
        iVar7 = iVar7 + 0x38;
        puVar9 = puVar9 + 1;
      } while (iVar7 != iVar8);
      if (sVar1 != 0) {
        func_0x0c478acc(sVar1);
      }
      FUN_0c05ac5c(*(undefined4 *)(param_1 + 0x1e74));
      iVar7 = *(int *)(param_1 + 0x1a0);
      piVar4 = *(int **)(iVar7 + 0x18);
      if (sVar1 == 0) {
        (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)(iVar7 + 4),2,0);
        func_0x0c0426ac(0,param_1 + 0x180,&UNK_0c0dc429,param_1,*(uint *)(param_1 + 0x1e6c) / 100,0)
        ;
      }
      else {
        (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)(iVar7 + 4),2,6);
        func_0x0c481da0(param_1 + 0x180);
      }
      goto LAB_0c05aea0;
    }
    if (sVar1 != sVar2) {
      func_0x0c478acc(sVar1);
    }
  }
  FUN_0c05ac5c(*(undefined4 *)(param_1 + 0x1e74));
LAB_0c05aea0:
  func_0x0c06b0e8(1,0x2c5de196,sVar1);
  *(short *)(param_1 + 0x1e78) = sVar1;
  return;
}


