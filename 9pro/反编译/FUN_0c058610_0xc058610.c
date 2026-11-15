//  @ 0xc058610  (thumb)

undefined4 FUN_0c058610(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  
  if (((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x24), unaff_r6 == 0)) ||
     (iVar1 = param_1, puVar3 = param_3, param_3 == (uint *)0x0)) {
    puVar3 = (uint *)0x0;
    iVar1 = func_0x0c064b8a(0x2c5dd567,0x3fe);
  }
  if (*(char *)(unaff_r6 + 0x1e81) == '\0') {
    func_0x0c06b0e8(1,0x2c5dd588,0x2c5de52f,*(undefined1 *)(iVar1 + 0x34),
                    *(undefined4 *)(iVar1 + 0x2c),*puVar3);
    uVar2 = *param_3;
    if (uVar2 != 0) {
      uVar4 = *(uint *)(param_1 + 0x28);
      uVar5 = uVar4 * *(int *)(param_1 + 4);
      if (uVar5 < uVar2) {
        *param_3 = uVar5;
      }
      else if (uVar2 < uVar4) {
        *param_3 = uVar4;
      }
      uVar2 = *(uint *)(param_1 + 0x28);
      *param_3 = uVar2 * (((*param_3 - 1) + uVar2) / uVar2 & 0xffff);
    }
    uVar2 = *param_3;
    if ((uVar2 != *(uint *)(param_1 + 0x2c)) && (uVar2 != 0)) {
      func_0x0c06b0e8(1,0x2c5dd5b8,0x2c5de52f,*(undefined1 *)(param_1 + 0x34),uVar2,
                      *(uint *)(param_1 + 0x2c));
      *(uint *)(param_1 + 0x2c) = *param_3;
      if (*(char *)(unaff_r6 + 0x1e80) != '\0') {
        *(undefined1 *)(unaff_r6 + 0x1e82) = 1;
      }
    }
  }
  return 0;
}


