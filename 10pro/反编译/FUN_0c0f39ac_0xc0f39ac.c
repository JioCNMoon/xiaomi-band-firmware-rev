// FUN_0c0f39ac @ 0xc0f39ac  (thumb)

undefined4 FUN_0c0f39ac(undefined4 *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar5 = (char *)*param_1;
  uVar4 = param_1[0xc] + 0x20;
  if (*pcVar5 == '\x04') {
    uVar3 = 0x10000000;
  }
  else {
    uVar3 = 0x200000;
  }
  if (uVar3 <= uVar4) {
LAB_0c0f39cc:
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 4;
  }
  uVar3 = param_1[0xe];
  if (uVar3 == 0 && param_1[0xf] == 0) {
    return 4;
  }
  if (uVar4 == (uint)*(ushort *)(pcVar5 + 0xc) * (uVar4 / *(ushort *)(pcVar5 + 0xc))) {
    param_1[0xf] = param_1[0xf] + (uint)(0xfffffffe < uVar3);
    param_1[0xe] = uVar3 + 1;
    if (param_1[0xd] == 0) {
      if ((uint)*(ushort *)(pcVar5 + 8) <= uVar4 >> 5) goto LAB_0c0f39cc;
    }
    else if ((uVar4 / *(ushort *)(pcVar5 + 0xc) & *(ushort *)(pcVar5 + 10) - 1) == 0) {
      uVar3 = FUN_0c0f1e08();
      if (uVar3 < 2) {
        return 2;
      }
      if (uVar3 == 0xffffffff) {
        return 1;
      }
      if (*(uint *)(pcVar5 + 0x20) <= uVar3) {
        if (param_2 == 0) goto LAB_0c0f39cc;
        uVar3 = FUN_0c0f3524(param_1,param_1[0xd]);
        if (uVar3 == 0) {
          return 7;
        }
        if (uVar3 == 1) {
          return 2;
        }
        if (uVar3 == 0xffffffff) {
          return 1;
        }
        iVar2 = FUN_0c0f2238(pcVar5,uVar3);
        if (iVar2 != 0) {
          return 1;
        }
        *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 4;
      }
      param_1[0xd] = uVar3;
      if (uVar3 - 2 < *(int *)(pcVar5 + 0x20) - 2U) {
        lVar1 = (ulonglong)(uVar3 - 2) * (ulonglong)*(ushort *)(pcVar5 + 10) +
                *(longlong *)(pcVar5 + 0x40);
      }
      else {
        lVar1 = 0;
      }
      *(longlong *)(param_1 + 0xe) = lVar1;
    }
  }
  param_1[0xc] = uVar4;
  param_1[0x10] =
       pcVar5 + (uVar4 - (uint)*(ushort *)(pcVar5 + 0xc) * (uVar4 / *(ushort *)(pcVar5 + 0xc))) +
                0x60;
  return 0;
}


