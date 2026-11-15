/* IsFixedV @ 0xc7406d0 */

void IsFixedV(uint param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 *unaff_r4;
  int *unaff_r5;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  while ((in_ZR != '\0' && (*(byte *)((int)param_4 + 6) == in_r12))) {
    if (unaff_r4 == param_4) {
      puVar2 = (undefined4 *)func_0x0c780ca8(8);
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar4 = *unaff_r4;
      puVar2[1] = unaff_r4[1];
      *puVar2 = uVar4;
      (*(code *)*unaff_r4)(9);
      return;
    }
    do {
      if (in_r12 == 2) {
        uVar3 = param_1 + 2;
        uVar1 = uVar3 & 0xffff;
        uVar5 = (undefined2)uVar3;
        if ((int)(uVar3 * 0x800000) < 0) {
          uVar1 = param_1 + 0x102 & 0xffff;
          uVar5 = (undefined2)(param_1 + 0x102);
        }
      }
      else {
        uVar1 = param_1 + 1 & 0xffff;
        uVar5 = (undefined2)(param_1 + 1);
      }
      *(undefined2 *)(unaff_r4 + 1) = uVar5;
      if ((in_lr < uVar1) || (param_1 = uVar1, uVar1 < param_3)) {
        *(short *)(unaff_r4 + 1) = (short)param_3;
        param_1 = param_3;
      }
      param_4 = *(undefined4 **)(*unaff_r5 + 0x10);
joined_r0x0c7406ca:
    } while (param_4 == (undefined4 *)0x0);
    in_ZR = *(ushort *)(param_4 + 1) == param_1;
  }
  param_4 = (undefined4 *)param_4[-2];
  goto joined_r0x0c7406ca;
}

