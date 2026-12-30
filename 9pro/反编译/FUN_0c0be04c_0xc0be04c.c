// FUN_0c0be04c @ 0xc0be04c  (thumb)

void FUN_0c0be04c(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if (((short)param_1[0x57] == 0) || (*(short *)((int)param_1 + 0x15e) == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = (short)param_1[0x58] == 0;
  }
  if (param_1[0x4d] < param_1[4]) {
    uVar7 = *param_2;
    uVar2 = FUN_0c0bda5e(uVar7,(int)*(short *)((int)param_1 + 0x12e));
    uVar7 = FUN_0c0bda5e(uVar7,(int)(short)param_1[0x4c]);
    while (iVar3 = param_1[7], 0 < param_1[0x4d]) {
      param_1[7] = iVar3 + -1;
      uVar6 = *(uint *)(param_1[6] + (iVar3 + -1) * 4);
      uVar4 = uVar6 & 0xffff;
      if (uVar4 < *(ushort *)(param_1 + 0x1d)) {
        uVar5 = uVar2;
        if ((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) &&
           (*(char *)((int)param_1 + 0x267) != '\0')) {
          if ((!bVar1) &&
             ((((char)param_1[0x9a] != '\0' && (*(char *)((int)param_1 + 0x269) != '\0')) ||
              ((((char)param_1[0x8d] == '\0' || ((short)param_1[0x4c] == 0)) &&
               (-1 < (int)((uint)*(byte *)(param_1[0x21] + (uVar6 & 0xffff)) << 0x1b)))))))
          goto LAB_0c0be122;
          uVar5 = 0;
        }
        FUN_0c0bdfd8(param_1,uVar4,uVar5,uVar7,1);
      }
      else if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
        return;
      }
LAB_0c0be122:
      param_1[0x4d] = param_1[0x4d] + -1;
    }
  }
  else if (*(char *)((int)param_1 + 0x235) != '\0') {
    param_1[3] = 0x86;
  }
  param_1[0x4d] = 1;
  param_1[8] = param_1[7];
  return;
}


