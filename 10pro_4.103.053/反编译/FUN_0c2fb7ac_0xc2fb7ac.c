// FUN_0c2fb7ac @ 0xc2fb7ac  (thumb)

void FUN_0c2fb7ac(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar1 = (*(code *)param_1[0x95])();
  uVar6 = *param_2;
  if (uVar6 == 0) {
    iVar2 = param_1[7];
  }
  else {
    uVar5 = 1;
    iVar9 = param_1[7];
    do {
      if (iVar9 < 2) {
        if (*(char *)((int)param_1 + 0x235) != '\0') {
          param_1[3] = 0x81;
        }
        param_1[7] = 0;
        param_1[8] = 0;
        return;
      }
      iVar2 = iVar9 + -2;
      param_1[7] = iVar2;
      uVar7 = *(uint *)(param_1[6] + (iVar9 + -1) * 4);
      uVar3 = uVar7 & 0xffff;
      uVar4 = *(uint *)(param_1[6] + iVar2 * 4);
      if (uVar3 < *(ushort *)(param_1 + 0xb)) {
        uVar8 = (uVar4 << 0x18) >> 0x1c;
        if ((char)param_1[0x5d] == 'q') {
          uVar8 = uVar8 + 0x10;
        }
        else if ((char)param_1[0x5d] == 'r') {
          uVar8 = uVar8 + 0x20;
        }
        if (iVar1 == *(ushort *)(param_1 + 0x54) + uVar8) {
          uVar4 = uVar4 & 0xf;
          iVar9 = uVar4 - 8;
          if (-1 < iVar9) {
            iVar9 = uVar4 - 7;
          }
          if ((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)param_1 + 0x267) != '\0')) {
            if ((((char)param_1[0x9a] == '\0') || (*(char *)((int)param_1 + 0x269) == '\0')) &&
               ((((char)param_1[0x8d] != '\0' && ((short)param_1[0x4c] != 0)) ||
                ((int)((uint)*(byte *)(param_1[0xf] + (uVar7 & 0xffff)) << 0x1b) < 0)))) {
              (*(code *)param_1[0x93])
                        (param_1,param_1 + 9,uVar3,
                         iVar9 << (6 - *(ushort *)((int)param_1 + 0x152) & 0xff),param_4);
              iVar2 = param_1[7];
            }
          }
          else {
            (*(code *)param_1[0x93])(param_1,param_1 + 9);
            iVar2 = param_1[7];
          }
        }
      }
      else if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
      }
      uVar5 = uVar5 + 1;
      iVar9 = iVar2;
    } while (uVar5 <= uVar6);
  }
  param_1[8] = iVar2;
  return;
}


