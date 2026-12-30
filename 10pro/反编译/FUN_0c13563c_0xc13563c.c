// FUN_0c13563c @ 0xc13563c  (thumb)

uint FUN_0c13563c(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r5;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  if (param_1 == 0) {
LAB_0c135674:
    uVar9 = FUN_0c124180(0x2cb2a5ec,0x57);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)param_1 < 1) {
      uVar1 = 0;
    }
    else {
      uVar4 = 0;
      uVar1 = 0;
      do {
        iVar7 = *(int *)(iVar2 + 4 + uVar4 * 8);
        if (iVar7 != 0) {
          iVar8 = *(int *)(iVar2 + uVar4 * 8);
          do {
            iVar3 = unaff_r5 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,unaff_r4);
            uVar6 = FUN_0c11105c((int)uVar9,iVar8,iVar7,iVar3,uVar1 + unaff_r4,iVar3);
            iVar8 = iVar8 + uVar6;
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            if (uVar6 == 0) {
              return uVar1;
            }
            iVar7 = iVar7 - uVar6;
            uVar1 = uVar1 + uVar6;
          } while (iVar7 != 0);
        }
        uVar4 = uVar4 + 1;
      } while (param_1 != uVar4);
    }
    return uVar1;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x24);
  uVar1 = param_1;
  if (uVar4 != 0) {
    uVar6 = uVar4;
    if (2 < uVar4) {
      param_1 = FUN_0c124180(0x2cb2a5ec,0x43,0);
      goto LAB_0c135674;
    }
    do {
      iVar2 = param_1 + uVar4 * 8;
      uVar5 = uVar6 - 1;
      uVar6 = uVar5 & 0xff;
      uVar1 = (**(code **)(iVar2 + 0x20))(*(undefined4 *)(iVar2 + 0x24));
      uVar4 = 1;
      *(char *)(param_1 + 0x24) = (char)uVar5;
    } while (uVar6 != 0);
  }
  return uVar1;
}


