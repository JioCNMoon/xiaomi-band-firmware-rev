// FUN_0c0be3c0 @ 0xc0be3c0  (thumb)

void FUN_0c0be3c0(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = (*(code *)param_1[0x95])();
  uVar8 = *param_2;
  uVar7 = 1;
  do {
    iVar5 = param_1[7];
    if (uVar8 < uVar7) {
LAB_0c0be3f8:
      param_1[8] = param_1[7];
      return;
    }
    if (iVar5 < 2) {
      if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x81;
      }
      param_1[7] = 0;
      goto LAB_0c0be3f8;
    }
    param_1[7] = iVar5 + -2;
    uVar2 = *(uint *)(param_1[6] + (iVar5 + -1) * 4);
    uVar4 = uVar2 & 0xffff;
    uVar3 = *(uint *)(param_1[6] + (iVar5 + -2) * 4);
    if (uVar4 < *(ushort *)(param_1 + 0xb)) {
      uVar6 = (uVar3 << 0x18) >> 0x1c;
      if ((char)param_1[0x5d] == 'q') {
        uVar6 = uVar6 + 0x10;
      }
      else if ((char)param_1[0x5d] == 'r') {
        uVar6 = uVar6 + 0x20;
      }
      if (iVar1 == uVar6 + *(ushort *)(param_1 + 0x54)) {
        uVar3 = uVar3 & 0xf;
        iVar5 = uVar3 - 8;
        if (-1 < iVar5) {
          iVar5 = uVar3 - 7;
        }
        if (((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
            (*(char *)((int)param_1 + 0x267) == '\0')) ||
           ((((char)param_1[0x9a] == '\0' || (*(char *)((int)param_1 + 0x269) == '\0')) &&
            ((((char)param_1[0x8d] != '\0' && ((short)param_1[0x4c] != 0)) ||
             ((int)((uint)*(byte *)(param_1[0xf] + (uVar2 & 0xffff)) << 0x1b) < 0)))))) {
          (*(code *)param_1[0x93])
                    (param_1,param_1 + 9,uVar4,
                     iVar5 << (6 - *(ushort *)((int)param_1 + 0x152) & 0xff),param_4);
        }
      }
    }
    else if (*(char *)((int)param_1 + 0x235) != '\0') {
      param_1[3] = 0x86;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


