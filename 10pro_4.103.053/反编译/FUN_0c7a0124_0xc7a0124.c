// FUN_0c7a0124 @ 0xc7a0124  (thumb)

uint * FUN_0c7a0124(uint *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  
  if (param_1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98ac0,0x2cc966e4,0x2cde2d70);
    puVar2 = (uint *)0x0;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc98adc,0x2cc966e4,0x2cde2d70);
    if (*param_1 == 0) {
      uVar9 = 0;
      uVar10 = 0;
    }
    else {
      uVar7 = 0;
      uVar10 = 0;
      uVar9 = 0;
      do {
        while (iVar1 = *(int *)((int)param_1 + uVar7 * 0x12 + 8), iVar1 == 0xf) {
          iVar1 = FUN_0c7981ec();
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
            cVar6 = '\0';
          }
          else {
            cVar6 = *(char *)(iVar1 + 0x16);
          }
          cVar8 = *(char *)((int)param_1 + uVar7 * 0x12 + 0xd);
          if (cVar8 == '\0') {
            cVar8 = cVar6;
          }
          uVar9 = (uint)(cVar8 == '\x01');
          if (*(int *)((int)param_1 + uVar7 * 0x12 + 8) != 0x10) goto LAB_0c7a015e;
LAB_0c7a01ac:
          iVar1 = FUN_0c7981ec();
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
            cVar6 = '\0';
          }
          else {
            cVar6 = *(char *)(iVar1 + 0x16);
          }
          cVar8 = *(char *)((int)param_1 + uVar7 * 0x12 + 0xd);
          uVar7 = uVar7 + 1;
          if (cVar8 == '\0') {
            cVar8 = cVar6;
          }
          uVar10 = (uint)(cVar8 == '\x01');
          if (*param_1 <= uVar7) goto LAB_0c7a01e4;
        }
        if (iVar1 == 0x10) goto LAB_0c7a01ac;
LAB_0c7a015e:
        uVar7 = uVar7 + 1;
      } while (uVar7 < *param_1);
    }
LAB_0c7a01e4:
    uVar7 = uVar9;
    uVar5 = uVar10;
    FUN_0ca4ef40(6,0,0x2cc98b00,0x2cc966e4,0x2cde2d70,uVar9,uVar10);
    puVar2 = (uint *)FUN_0c797990(param_2);
    if (puVar2 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc98b28,0x2cc966e4,0x2cde2d70,uVar7,uVar5);
      return param_1;
    }
    if ((piRam20111538 != (int *)0x0) && (*piRam20111538 != 0)) {
      uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc93290,0);
      iVar1 = FUN_0c1ff808(uVar3,0x2cc93290);
      if ((iVar1 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc98784,0x2cc966e4,0x2cde3008);
        FUN_0c1feff0(uVar3);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x18);
        FUN_0c1feff0(uVar3);
        if (0 < iVar1) {
          uVar7 = 0;
          iVar4 = *piRam20111538;
          do {
            if (param_2 == *(int *)(iVar4 + uVar7 * 0x14 + 4)) {
              iVar1 = FUN_0c7984a8(1,0x4c);
              if (iVar1 == 0) {
                return puVar2;
              }
              iVar1 = iVar4 + 4 + uVar7 * 0x14;
              uVar7 = 0;
              *(undefined4 *)(iVar1 + 4) = 0x4c;
              *(undefined4 *)(iVar1 + 8) = 0;
              *(undefined4 *)(iVar1 + 0xc) = 2;
              uVar5 = *puVar2;
              if (uVar5 != 0) {
                do {
                  iVar1 = *(int *)((int)puVar2 + uVar7 * 0x12 + 8);
                  if (iVar1 == 0xf) {
                    *(char *)((int)puVar2 + uVar7 * 0x12 + 0xd) = (char)uVar9;
                  }
                  else if (iVar1 == 0x10) {
                    *(char *)((int)puVar2 + uVar7 * 0x12 + 0xd) = (char)uVar10;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 != uVar5);
              }
              FUN_0ca57f88(param_1);
              return puVar2;
            }
            uVar7 = uVar7 + 1 & 0xffff;
          } while ((int)uVar7 < iVar1);
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cc98b44,0x2cc966e4,0x2cde2d70,param_2,uVar5);
  }
  return puVar2;
}


