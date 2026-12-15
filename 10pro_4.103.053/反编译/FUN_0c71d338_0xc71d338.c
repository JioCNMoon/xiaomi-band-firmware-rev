// FUN_0c71d338 @ 0xc71d338  (thumb)

void FUN_0c71d338(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1[0xb2] != 0) {
    func_0x0c596b38();
    param_1[0xb2] = 0;
  }
  uVar1 = (**(code **)(*param_1 + 0x70))();
  *(char *)(param_1 + 0xb1) = (char)uVar1;
  if (uVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c596660(uVar1 * 0x48);
  param_1[0xb2] = iVar2;
  if (iVar2 != 0) {
    iVar5 = 0;
    func_0x0c595e00(iVar2,0,uVar1 * 0x48);
    uVar6 = 0;
    do {
      iVar2 = (**(code **)(*param_1 + 0x74))(uVar6 & 0xff);
      *(int *)(param_1[0xb2] + iVar5) = iVar2;
      if (iVar2 != 0) {
        iVar4 = param_1[0xb2];
        uVar3 = FUN_0c71c054();
        *(undefined4 *)(iVar4 + iVar5 + 4) = uVar3;
        FUN_0c71a548(iVar2,param_1[0xb2] + iVar5 + 8,0x40);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x48;
    } while (uVar1 != uVar6);
    return;
  }
  *(undefined1 *)(param_1 + 0xb1) = 0;
  return;
}


