// check_update @ 0xc426e36  (thumb)

void check_update(int param_1,int param_2,undefined2 *param_3,int param_4,undefined1 param_5,
                 short param_6)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined4 auStack_2c [2];
  
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
    uVar5 = 5;
  }
  else {
    uVar5 = 1;
  }
  auStack_2c[0] = 0;
  puVar2 = (undefined1 *)func_0x0c31911c(auStack_2c,0x18,param_5,(param_4 + 4) * 2,uVar5);
  if (param_2 != 0) {
    puVar2[1] = (char)((ushort)*(undefined2 *)(param_2 + 0x34) >> 8);
    *puVar2 = (char)*(undefined2 *)(param_2 + 0x34);
    puVar2[3] = (char)((ushort)*(undefined2 *)(param_2 + 0x3e) >> 8);
    puVar2[2] = (char)*(undefined2 *)(param_2 + 0x3e);
    puVar2[5] = (char)((ushort)*(undefined2 *)(param_2 + 0x3c) >> 8);
    puVar2[4] = (char)*(undefined2 *)(param_2 + 0x3c);
  }
  puVar2[7] = (char)((ushort)param_6 >> 8);
  puVar2[6] = (char)param_6;
  puVar7 = puVar2 + param_4 * 2;
  puVar6 = param_3;
  for (; puVar7 != puVar2; puVar2 = puVar2 + 2) {
    if ((param_6 == 0) || (param_6 == 10)) {
      puVar2[9] = (char)((ushort)*puVar6 >> 8);
      uVar4 = *(undefined1 *)puVar6;
    }
    else {
      uVar4 = 0;
      puVar2[9] = 0;
    }
    puVar2[8] = uVar4;
    puVar6 = puVar6 + 1;
  }
  FUN_0c426e28(auStack_2c[0],*(undefined2 *)(param_1 + 0x26),*param_3);
  if (param_6 == 0) {
    if (param_2 != 0) {
      loader_get_preview_image(param_2);
    }
  }
  else if (param_6 != 1) {
    puVar6 = param_3;
    while (param_3 + param_4 != puVar6) {
      puVar8 = puVar6 + 1;
      iVar3 = func_0x0c3190f0(param_1,*puVar6);
      puVar6 = puVar8;
      if (iVar3 != 0) {
        uVar1 = param_6 + 0xb;
        if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
          uVar1 = param_6 + 0x13;
        }
        func_0x0c31bea4(iVar3,uVar1 | 0x400);
      }
    }
  }
  return;
}


