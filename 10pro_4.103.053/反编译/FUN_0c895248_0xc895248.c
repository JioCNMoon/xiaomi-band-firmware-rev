// FUN_0c895248 @ 0xc895248  (thumb)

void FUN_0c895248(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = *(byte *)(param_1 + 0xae) & 2;
  if ((*(byte *)(param_1 + 0xae) & 2) != 0) {
    func_0x0c596c78(3,0x2ccc21c8,0x54c,0x2cdfaafc,0x2ccc2308);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x80) = uVar3;
    *(uint *)(param_1 + 0x8c) = uVar3;
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
    uVar5 = uVar3;
    if (0 < *(int *)(param_1 + 0x90)) {
      do {
        iVar1 = *(int *)(iVar1 + uVar5 * 4);
        iVar6 = *(int *)(iVar1 + 0x30);
        if (iVar6 == 0) {
          pcVar2 = *(code **)(iVar1 + 0x10);
          if (pcVar2 != (code *)0x0) goto LAB_0c895280;
          func_0x0c596b38();
        }
        else {
          FUN_0c890678();
          iVar1 = *(int *)(*(int *)(param_1 + 0x88) + uVar5 * 4);
          if ((iVar1 == 0) || (pcVar2 = *(code **)(iVar1 + 0x10), pcVar2 == (code *)0x0)) {
            func_0x0c596b38();
          }
          else {
LAB_0c895280:
            (*pcVar2)(iVar1,*(undefined4 *)(iVar1 + 0x28));
            func_0x0c596b38(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar5 * 4));
            if (iVar6 == 0) goto LAB_0c895292;
          }
          func_0x0c597748(iVar6);
        }
LAB_0c895292:
        uVar4 = uVar5 + 1;
        *(uint *)(*(int *)(param_1 + 0x88) + uVar5 * 4) = uVar3;
        iVar1 = *(int *)(param_1 + 0x88);
        uVar5 = uVar4;
      } while ((int)uVar4 < *(int *)(param_1 + 0x90));
    }
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(byte *)(param_1 + 0xae) = *(byte *)(param_1 + 0xae) & 0xfe;
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xfe;
  return;
}


