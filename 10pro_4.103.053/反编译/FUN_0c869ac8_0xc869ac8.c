// FUN_0c869ac8 @ 0xc869ac8  (thumb)

void FUN_0c869ac8(short *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  if (-1 < (int)(((ushort)param_1[1] - 1) * 0x10000)) {
    uVar7 = (ushort)param_1[1] - 1 & 0xffff;
    sVar1 = *param_1;
joined_r0x0c869ae4:
    do {
      if (sVar1 == 0) {
        return;
      }
      if (uVar7 < (ushort)param_1[1]) {
        iVar2 = func_0x0c597308(param_1 + 2);
        uVar6 = uVar7;
        for (; iVar2 != 0; iVar2 = func_0x0c597628(param_1 + 2,iVar2)) {
          uVar4 = (uint)*(ushort *)(iVar2 + 4);
          if (uVar6 < uVar4) {
            piVar3 = (int *)func_0x0c597308(iVar2 + 0xc);
            if (piVar3 != (int *)0x0) {
              uVar4 = 0;
              if (uVar6 != 0) {
                do {
                  piVar3 = (int *)func_0x0c597628(iVar2 + 0xc);
                  uVar4 = uVar4 + 1;
                  if (piVar3 == (int *)0x0) goto LAB_0c869b2a;
                } while (uVar6 != uVar4);
              }
              piVar3 = (int *)*piVar3;
              if (piVar3 != (int *)0x0) {
                piVar5 = piVar3;
                if (4 < *(byte *)((int)piVar3 + 0x2d)) goto LAB_0c869b72;
                break;
              }
            }
LAB_0c869b2a:
            uVar4 = (uint)*(ushort *)(iVar2 + 4);
          }
          uVar6 = uVar6 - uVar4 & 0xffff;
        }
        goto LAB_0c869b3e;
      }
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
  }
  return;
  while (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0) {
LAB_0c869b72:
    if ((code *)piVar5[0xf] != (code *)0x0) {
      (*(code *)piVar5[0xf])(piVar3,0x12,0);
      break;
    }
  }
LAB_0c869b3e:
  uVar7 = uVar7 - 1 & 0xffff;
  if (uVar7 == 0xffff) {
    return;
  }
  sVar1 = *param_1;
  goto joined_r0x0c869ae4;
}


