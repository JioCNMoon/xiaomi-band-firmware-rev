// obj_y @ 0xc0e4bac  (FUN_0c3a2658)

undefined4 * obj_y(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  code *unaff_r10;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar2 = param_1[5];
  if (uVar2 != 0) {
    func_0x0c138ff8();
    param_1[5] = 0;
    return (undefined4 *)0x0;
  }
  uVar8 = param_4;
  func_0x0c124180(0x2cb247d4,600,0);
  iVar3 = (*unaff_r10)();
  if (iVar3 == 0) {
    func_0x0c124180(0x2cb247d4,0x34c,0);
  }
  else {
    param_1 = (undefined4 *)func_0x0c1390bc(0xa8);
    if (param_1 == (undefined4 *)0x0) {
      func_0x0c130d20(3,0x2cb24938,0x2ccbe4dc);
      return (undefined4 *)0x0;
    }
    iVar4 = (**(code **)(iVar3 + 0x10))(iVar3,0x601,param_1 + 0xd);
    if (iVar4 < 0) {
      func_0x0c130d20(3,0x2cb24978,0x2ccbe4dc);
      func_0x0c138ff8(param_1);
      return (undefined4 *)0x0;
    }
    uVar7 = (uint)param_1[0xe] / (uint)param_1[0xd];
    uVar9 = uVar7 & 0xffff;
    *(short *)(param_1 + 0xc) = (short)uVar7;
    if (param_1[0xe] == param_1[0xd] * (uVar7 & 0xffff)) {
      uVar10 = func_0x0c67e758(uVar9 + uVar2 + -1,
                               (uVar8 + CARRY4(uVar9,uVar2)) - (uint)(uVar9 + uVar2 == 0),uVar9,0);
      iVar4 = (int)(uVar10 >> 0x20);
      uVar7 = (uint)uVar10;
      uVar11 = func_0x0c67e758(uVar2 + param_4,uVar8 + unaff_r4 + (uint)CARRY4(uVar2,param_4),uVar9,
                               0);
      iVar5 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = (uint)uVar11;
      if ((int)((iVar4 - iVar5) - (uint)(uVar7 < uVar2)) < 0 !=
          (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar7 < uVar2)))) {
        if (-iVar5 < (int)(uint)((uint)param_1[0xf] < uVar2)) {
          func_0x0c130d20(3,0x2cb249c0,0x2ccbe4dc);
          func_0x0c138ff8(param_1);
          return (undefined4 *)0x0;
        }
        *param_1 = &UNK_0c1a46f5;
        param_1[1] = &UNK_0c1a4aed;
        param_1[2] = &UNK_0c1a4a79;
        puVar6 = *(undefined **)(iVar3 + 0xc);
        if (puVar6 != (undefined *)0x0) {
          puVar6 = &UNK_0c1a4641;
        }
        param_1[0xf] = uVar2 - uVar7;
        lVar1 = (ulonglong)uVar9 * (uVar10 & 0xffffffff);
        param_1[10] = (int)lVar1;
        param_1[0xb] = uVar9 * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
        param_1[4] = &UNK_0c1a4899;
        param_1[5] = &UNK_0c1a49e1;
        param_1[8] = iVar3;
        param_1[6] = &UNK_0c1a499d;
        param_1[7] = 0x2cb249e0;
        iVar3 = (int)puRam200ee8a4;
        param_1[3] = puVar6;
        if (iVar3 != 0) {
          param_1[0x29] = 0;
          do {
            iVar4 = iVar3;
            iVar3 = *(int *)(iVar4 + 0xa4);
          } while (iVar3 != 0);
          *(undefined4 **)(iVar4 + 0xa4) = param_1;
          return param_1;
        }
        puRam200ee8a4 = param_1;
        return param_1;
      }
      goto LAB_0c0e4ce2;
    }
  }
  func_0x0c124180(0x2cb247d4,0x368,0);
LAB_0c0e4ce2:
  func_0x0c130d20(3,0x2cb2499c,0x2ccbe4dc);
  func_0x0c138ff8(param_1);
  return (undefined4 *)0x0;
}


