// FUN_0c7471a0 @ 0xc7471a0  (thumb)

void FUN_0c7471a0(uint *param_1,undefined2 *param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_1c [4];
  
  auStack_1c[0] = 9;
  uVar3 = (uint)*param_3;
  auStack_1c[2] = (undefined1)*param_2;
  auStack_1c[1] = (undefined1)((ushort)*param_2 >> 8);
  if (uVar3 < 3) {
    uVar1 = *param_1;
    if (param_1[1] <= uVar1) goto LAB_0c747220;
    uVar4 = param_1[1] - uVar1;
    uVar2 = 3 - uVar3 & 0xffff;
    if (uVar2 <= uVar4) {
      uVar4 = uVar2;
    }
    func_0x0c4c8db0(uVar1,auStack_1c + uVar3,uVar4);
    uVar2 = 0;
    uVar4 = *param_1 + uVar4;
    *param_1 = uVar4;
    uVar1 = (uint)(ushort)param_2[1];
  }
  else {
    uVar1 = (uint)(ushort)param_2[1];
    uVar2 = uVar3 - 3 & 0xffff;
    if (uVar1 < uVar2) {
      *param_3 = (short)(uVar3 - 3) - param_2[1];
      return;
    }
    uVar4 = *param_1;
  }
  if (uVar4 < param_1[1]) {
    uVar3 = uVar1 - uVar2 & 0xffff;
    uVar1 = param_1[1] - uVar4;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1;
    }
    if (uVar3 != 0) {
      func_0x0c4c8db0(uVar4,(int)param_2 + uVar2 + 4,uVar3);
      *param_1 = *param_1 + uVar3;
    }
  }
LAB_0c747220:
  *param_3 = 0;
  return;
}


