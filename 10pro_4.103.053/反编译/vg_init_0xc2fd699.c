// vg_init @ 0xc2fd699  (thumb)

int vg_init(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 auStack_2c [2];
  
  iVar1 = *(int *)(param_1 + 0x2e0);
  if (iVar1 == 0) {
    iVar1 = vg_font_create_core();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x2e0);
  }
  if (*(ushort *)(param_1 + 0xe) < param_2) {
    return 6;
  }
  puVar4 = *(undefined4 **)(iVar1 + 0xc);
  if (param_2 == 0) {
    iVar1 = vg_font_create(param_1,0,0);
  }
  else {
    iVar3 = puVar4[4];
    iVar2 = param_2 * 0xc + -0xc;
    uVar5 = *(undefined4 *)(param_1 + 100);
    iVar1 = (**(code **)(*(int *)(param_1 + 0x21c) + 0xa0))
                      (param_1,*(undefined2 *)(iVar3 + iVar2 + 4),auStack_2c);
    if (iVar1 != 0) {
      return iVar1;
    }
    func_0x0c2de558(uVar5,*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = auStack_2c[0];
    iVar2 = vg_font_create(param_1,*puVar4,*(undefined4 *)(iVar3 + iVar2));
    iVar1 = 0;
    if (iVar2 != 0) {
      if (iVar2 == -1) {
        return 0;
      }
      return iVar2;
    }
  }
  *(uint *)(param_1 + 4) = (uint)*(ushort *)(param_1 + 4) | param_2 << 0x10;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
  return iVar1;
}


