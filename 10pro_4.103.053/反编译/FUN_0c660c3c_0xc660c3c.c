// FUN_0c660c3c @ 0xc660c3c  (thumb)

void FUN_0c660c3c(int param_1,int param_2)

{
  longlong lVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  bVar2 = (**(code **)(*(int *)(param_1 + 0x68) + 0x28))();
  uVar9 = (uint)bVar2;
  if (uVar9 < 4) {
    piVar3 = (int *)(**(code **)(*(int *)(param_1 + 0x68) + 0x1c))();
    if (param_2 == 0) {
      *piVar3 = (uint)*(byte *)((int)piVar3 + uVar9 + 4) + *piVar3;
      (**(code **)(*(int *)(param_1 + 0x68) + 0x20))(*(int *)(param_1 + 0x68),piVar3);
    }
    else if (*(int *)(param_1 + 0x120) != 0 || *(int *)(param_1 + 0x124) != 0) {
      uVar11 = FUN_0c8fadf4();
      uVar4 = (uint)uVar11 - *(uint *)(param_1 + 0x120);
      uVar6 = ((int)((ulonglong)uVar11 >> 0x20) - *(int *)(param_1 + 0x124)) -
              (uint)((uint)uVar11 < *(uint *)(param_1 + 0x120));
      if ((int)(uint)(uVar4 < 0x3c) <= (int)uVar6) {
        uVar8 = ((uVar4 & 0xfffffff) + (uVar4 >> 0x1c | uVar6 * 0x10 & 0xfffffff) + (uVar6 >> 0x18)
                + ((int)uVar6 >> 0x1f & 0xdU)) % 0xf + ((int)uVar6 >> 0x1f & 0xfffffff2U);
        lVar1 = (ulonglong)(uVar4 - uVar8) * 0xeeeeeeef;
        uVar5 = (uint)lVar1;
        iVar7 = ((uVar6 - ((int)uVar8 >> 0x1f)) - (uint)(uVar4 < uVar8)) * -0x11111111 +
                (uVar4 - uVar8) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
        uVar9 = (uint)*(byte *)((int)piVar3 + uVar9 + 4);
        if (iVar7 < 0) {
          bVar10 = 0xfffffffc < uVar5;
          uVar5 = uVar5 + 3;
          iVar7 = iVar7 + (uint)bVar10;
        }
        uVar4 = uVar5 >> 2 | iVar7 << 0x1e;
        if (iVar7 >> 2 < (int)(uint)(uVar4 < uVar9)) {
          uVar9 = uVar4;
        }
        *piVar3 = *piVar3 + uVar9;
        (**(code **)(*(int *)(param_1 + 0x68) + 0x20))(*(int *)(param_1 + 0x68),piVar3);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    FUN_0c8a6348();
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  if (*(char *)(param_1 + 0x14c) != '\0') {
    *(undefined1 *)(param_1 + 0x14c) = 0;
    (**(code **)(*(int *)(param_1 + 0x68) + 0x44))();
  }
  (*(code *)0x1c065829)(param_1 + 0xac,3);
  return;
}


