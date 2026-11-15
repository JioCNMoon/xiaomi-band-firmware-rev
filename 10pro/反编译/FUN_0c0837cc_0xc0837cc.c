// FUN_0c0837cc @ 0xc0837cc  (FUN_0c3a2658)

int FUN_0c0837cc(int *param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined1 uStack_28;
  
  func_0x0c0ada24(param_1,0,0x4c);
  if (param_2 == 0) {
    return 0;
  }
  param_1[3] = param_2;
  uVar1 = func_0x0c07fc54(param_2);
  *(undefined1 *)(param_1 + 4) = uVar1;
  iVar2 = func_0x0c0a6b64();
  iVar3 = iRam2010329c;
  if (iVar2 == 0) {
LAB_0c083818:
    iVar3 = func_0x0c0835ac(param_1,param_1 + 8);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      iVar3 = (**(code **)(iVar3 + 4))(iVar3,param_1);
      goto joined_r0x0c083874;
    }
  }
  else {
    param_1[0x10] = iRam2010329c;
    if ((param_3 == (int *)0x0) || (*(char *)((int)param_3 + 2) == '\0')) {
      uStack_28 = (undefined1)param_1[4];
      iStack_2c = param_1[3];
      iVar3 = func_0x0c0a66d0(iVar3,auStack_30,0);
      if (iVar3 != 0) {
        iVar2 = func_0x0c0a692c();
        param_1[0xb] = *(int *)(iVar2 + 0xc);
        iVar2 = *(int *)(iVar2 + 0x10);
        param_1[0x11] = iVar3;
        *param_1 = iVar2;
        return 1;
      }
      goto LAB_0c083818;
    }
    iVar3 = func_0x0c0835ac(param_1,param_1 + 8);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  param_1[1] = *param_3;
  *(char *)(param_1 + 2) = (char)param_3[1];
  iVar3 = (**(code **)(iVar3 + 4))(iVar3,param_1);
joined_r0x0c083874:
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = param_1[0xb];
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 0x14) == 0) || (*(int *)(iVar3 + 0x18) == 0)) {
      uVar5 = 0x84;
      func_0x0c0a9fa0(3,0x2cb35338,0x84,0x2cce0908,0x2cb34b24,0x2cb353a0,0x2cb3538c);
      uVar7 = 0xc0838b7;
      func_0x0c0a8480();
      uVar4 = extraout_r1 + 0x74;
      *(undefined2 *)(uVar4 + (int)param_3) = 0x4b24;
      *(undefined2 *)(param_3 + 0xb2cd2c9) = 0x10;
      iVar3 = *(int *)(uVar4 >> 4);
      pcVar6 = *(code **)(iVar3 + 8);
      if (pcVar6 != (code *)0x0) {
        iVar3 = (*pcVar6)(iVar3,(int *)(uVar4 >> 4),uVar4,uVar5,0xf0264803,0x2cb34b24,auStack_30,
                          uVar7);
        return iVar3;
      }
      return 0;
    }
    if ((char)param_1[2] != '\0') {
      F9h(iVar3,0);
    }
  }
  return 1;
}


