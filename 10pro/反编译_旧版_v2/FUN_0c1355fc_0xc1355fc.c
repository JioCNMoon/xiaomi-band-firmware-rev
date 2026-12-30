// FUN_0c1355fc @ 0xc1355fc  (FUN_0c3a2658)

uint FUN_0c1355fc(uint param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb2a5ec,0x3a,0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x24);
    uVar7 = (uint)bVar1;
    if (uVar7 == 0) {
      return param_1;
    }
    if (uVar7 < 3) {
      uVar2 = param_1;
      if (param_2 != 0) {
        iVar3 = param_1 + uVar7 * 8;
        uVar2 = (**(code **)(iVar3 + 0x20))(*(undefined4 *)(iVar3 + 0x24));
      }
      *(byte *)(param_1 + 0x24) = bVar1 - 1;
      return uVar2;
    }
  }
  uVar7 = func_0x0c124180(0x2cb2a5ec,0x43,0);
  if (uVar7 != 0) {
    uVar4 = (uint)*(byte *)(uVar7 + 0x24);
    uVar2 = uVar7;
    if (uVar4 != 0) {
      uVar6 = uVar4;
      if (2 < uVar4) {
        uVar7 = func_0x0c124180(0x2cb2a5ec,0x43,0);
        goto LAB_0c135674;
      }
      do {
        iVar3 = uVar7 + uVar4 * 8;
        uVar5 = uVar6 - 1;
        uVar6 = uVar5 & 0xff;
        uVar2 = (**(code **)(iVar3 + 0x20))(*(undefined4 *)(iVar3 + 0x24));
        uVar4 = 1;
        *(char *)(uVar7 + 0x24) = (char)uVar5;
      } while (uVar6 != 0);
    }
    return uVar2;
  }
LAB_0c135674:
  uVar10 = func_0x0c124180(0x2cb2a5ec,0x57);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar7 < 1) {
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    uVar2 = 0;
    do {
      iVar8 = *(int *)(iVar3 + 4 + uVar4 * 8);
      if (iVar8 != 0) {
        iVar9 = *(int *)(iVar3 + uVar4 * 8);
        do {
          uVar6 = func_0x0c11105c((int)uVar10,iVar9,iVar8,
                                  &UNK_0c1359ec + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,param_1)
                                  ,uVar2 + param_1,
                                  &UNK_0c1359ec + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,param_1)
                                 );
          iVar9 = iVar9 + uVar6;
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          if (uVar6 == 0) {
            return uVar2;
          }
          iVar8 = iVar8 - uVar6;
          uVar2 = uVar2 + uVar6;
        } while (iVar8 != 0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar7 != uVar4);
  }
  return uVar2;
}


