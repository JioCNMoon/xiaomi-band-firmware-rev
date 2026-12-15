// FUN_0ca53e28 @ 0xca53e28  (thumb)

uint FUN_0ca53e28(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  int iVar8;
  int iVar9;
  char in_OV;
  undefined8 uVar10;
  
  uVar5 = param_1;
  uVar7 = param_1;
  if (param_1 == 0) goto LAB_0ca53e60;
  do {
    uVar5 = (uint)*(byte *)(uVar7 + 0x34);
    if (uVar5 == 0) {
      return uVar7;
    }
    in_OV = SBORROW4(uVar5,2);
    uVar7 = uVar5;
    if (uVar5 < 3) {
      do {
        iVar3 = param_1 + uVar5 * 8;
        uVar6 = uVar7 - 1;
        uVar7 = uVar6 & 0xff;
        uVar1 = (**(code **)(iVar3 + 0x1c))(*(undefined4 *)(iVar3 + 0x20));
        uVar5 = 1;
        *(char *)(param_1 + 0x34) = (char)uVar6;
      } while (uVar7 != 0);
      return uVar1;
    }
    uVar5 = FUN_0ca3dfe4(0x2ccfd7e0,0x43,0);
LAB_0ca53e60:
    uVar10 = FUN_0ca3dfe4(0x2ccfd7e0,0x57);
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    uVar7 = (uint)uVar10;
  } while (in_OV == '\0');
  if ((int)uVar5 < 1) {
    uVar1 = 0;
  }
  else {
    uVar6 = 0;
    uVar1 = 0;
    do {
      iVar8 = *(int *)(iVar3 + 4 + uVar6 * 8);
      if (iVar8 != 0) {
        iVar9 = *(int *)(iVar3 + uVar6 * 8);
        do {
          iVar4 = unaff_r5 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,unaff_r4);
          uVar2 = FUN_0ca28b64(uVar7,iVar9,iVar8,iVar4,uVar1 + unaff_r4,iVar4);
          iVar9 = iVar9 + uVar2;
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          if (uVar2 == 0) {
            return uVar1;
          }
          iVar8 = iVar8 - uVar2;
          uVar1 = uVar1 + uVar2;
        } while (iVar8 != 0);
      }
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
  }
  return uVar1;
}


