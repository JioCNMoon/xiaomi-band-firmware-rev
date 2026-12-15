// FUN_0ca079e0 @ 0xca079e0  (thumb)

int FUN_0ca079e0(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 3) != '\0') {
    iVar3 = FUN_0ca076d0(*(undefined1 *)(param_1 + 1),param_1 + 0x60,*(undefined4 *)(param_1 + 0x58)
                         ,*(undefined4 *)(param_1 + 0x5c),1);
    if (iVar3 != 0) {
      return 1;
    }
    uVar6 = *(uint *)(param_1 + 0x58);
    uVar7 = *(uint *)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 3) = 0;
    uVar4 = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x34);
    uVar5 = (uint)(uVar6 < *(uint *)(param_1 + 0x30));
    if ((uVar4 == uVar5 && (uint)(uVar7 <= uVar6 - *(uint *)(param_1 + 0x30)) <= uVar4 - uVar5) &&
       (*(char *)(param_1 + 2) == '\x02')) {
      FUN_0ca076d0(*(undefined1 *)(param_1 + 1),param_1 + 0x60,uVar6 + uVar7,
                   *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar6,uVar7),1);
    }
  }
  if (param_2 - 2U < *(int *)(param_1 + 0x20) - 2U) {
    lVar1 = (ulonglong)(param_2 - 2U) * (ulonglong)*(ushort *)(param_1 + 10) +
            *(longlong *)(param_1 + 0x40);
  }
  else {
    lVar1 = 0;
  }
  *(longlong *)(param_1 + 0x58) = lVar1;
  func_0x0cbbb510(param_1 + 0x60,0,0x8000);
  uVar4 = (uint)*(ushort *)(param_1 + 10);
  uVar5 = *(ushort *)(param_1 + 0xc) * uVar4;
  if (0x7fff < uVar5) {
    uVar5 = 0x8000;
  }
  if (*(ushort *)(param_1 + 0xc) < uVar5) {
    do {
      iVar3 = FUN_0ca07854(uVar5);
      if (iVar3 != 0) {
        if (*(ushort *)(param_1 + 0xc) < uVar5) {
          func_0x0cbbb510(iVar3,0,uVar5);
          uVar6 = (uint)*(ushort *)(param_1 + 10);
          uVar5 = uVar5 / *(ushort *)(param_1 + 0xc);
          if (uVar6 == 0) goto LAB_0ca07a84;
          uVar6 = 0;
          goto LAB_0ca07a6e;
        }
        break;
      }
      uVar5 = uVar5 >> 1;
    } while (*(ushort *)(param_1 + 0xc) < uVar5);
    uVar4 = (uint)*(ushort *)(param_1 + 10);
  }
  uVar6 = uVar4;
  if (uVar4 != 0) {
    uVar6 = 0;
    do {
      iVar3 = FUN_0ca076d0(*(undefined1 *)(param_1 + 1),param_1 + 0x60,(int)lVar1,
                           (int)((ulonglong)lVar1 >> 0x20),1);
      uVar4 = (uint)*(ushort *)(param_1 + 10);
      if (iVar3 != 0) break;
      uVar6 = uVar6 + 1;
      lVar1 = lVar1 + 1;
    } while (uVar6 < uVar4);
  }
LAB_0ca07a8c:
  iVar3 = uVar6 - uVar4;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  return iVar3;
  while (uVar6 = uVar6 + uVar5, uVar6 < *(ushort *)(param_1 + 10)) {
LAB_0ca07a6e:
    iVar2 = FUN_0ca076d0(*(undefined1 *)(param_1 + 1),iVar3,(int)(lVar1 + (ulonglong)uVar6),
                         (int)(lVar1 + (ulonglong)uVar6 >> 0x20),uVar5);
    if (iVar2 != 0) break;
  }
LAB_0ca07a84:
  FUN_0ca07864(iVar3);
  uVar4 = (uint)*(ushort *)(param_1 + 10);
  goto LAB_0ca07a8c;
}


