// FUN_0c2ee4bc @ 0xc2ee4bc  (thumb)

void FUN_0c2ee4bc(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_2e4 [60];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined1 uStack_294;
  undefined1 auStack_293 [631];
  
  uVar8 = *param_1;
  uVar7 = param_1[1];
  param_1[6] = uVar8;
  param_1[7] = uVar7;
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 < 0x20) {
    if (param_1[0x98] == 0) {
      iVar2 = screen_init(8);
      if (iVar2 == 0) {
        iVar3 = FUN_0c3042a4(3);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb53148);
        }
      }
      else {
        *(undefined4 **)(iVar2 + 4) = param_1;
      }
      param_1[0x98] = iVar2;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    uVar7 = param_2[2];
    uVar8 = param_2[1];
    param_1[uVar5 * 0xb + 8] = *param_2;
    param_1[uVar5 * 0xb + 9] = uVar8;
    param_1[uVar5 * 0xb + 10] = uVar7;
    *(undefined1 *)(param_1 + uVar5 * 0xb + 0xb) = *(undefined1 *)(param_2 + 3);
    func_0x0c4c8db0((int)param_1 + (uint)*(ushort *)(param_1 + 4) * 0x2c + 0x2d,param_2 + 3,
                    *(undefined1 *)((int)param_2 + 10));
    uVar4 = *(short *)(param_1 + 4) + 1;
    *(ushort *)(param_1 + 4) = uVar4;
  }
  else {
    func_0x0c4c8980(auStack_2e4,0,0x2c4);
    uStack_2a0 = *param_2;
    uStack_29c = param_2[1];
    uStack_298 = param_2[2];
    uStack_294 = *(undefined1 *)(param_2 + 3);
    uStack_2a8 = uVar8;
    uStack_2a4 = uVar7;
    func_0x0c4c8db0(auStack_293,param_2 + 3,bVar1);
    FUN_0c2eea54(param_1[2],auStack_2e4,0x167);
    uVar4 = *(ushort *)(param_1 + 4);
  }
  piVar6 = (int *)param_1[0x98];
  if (uVar4 < 0xd) {
    if (piVar6 == (int *)0x0) {
      return;
    }
    if (*piVar6 != 0) {
      FUN_0c2f2954();
      *piVar6 = 0;
    }
    iVar2 = FUN_0c2f2878(0x96,0,0,0,&UNK_0c3ae405,param_1);
    *piVar6 = iVar2;
    return;
  }
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_0c2f2954();
    *piVar6 = 0;
    if (*(short *)(param_1 + 4) == 0) {
      return;
    }
  }
  func_0x0c4c8980(auStack_2e4,0,0x2c4);
  func_0x0c4c8db0(&uStack_2a8,param_1 + 4,0x250);
  FUN_0c2eea54(param_1[2],auStack_2e4,0x1060001);
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}


