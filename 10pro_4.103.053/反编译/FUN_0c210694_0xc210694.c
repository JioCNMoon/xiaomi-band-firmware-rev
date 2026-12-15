// FUN_0c210694 @ 0xc210694  (thumb)

undefined4 FUN_0c210694(int param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_1c;
  
  iVar4 = *(int *)(param_1 + 0x40);
  piVar6 = (int *)(iVar4 + 0x100);
  if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(piVar6,0xc0);
    uStack_1c = *(undefined4 *)(param_1 + 4);
    FUN_0c276d7c(piVar6,&uStack_1c);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  iVar3 = *(int *)(iVar4 + 0x104);
  uVar1 = iVar3 + 1;
  if (uVar1 <= *(uint *)(iVar4 + 0x108)) {
    iVar2 = *piVar6;
LAB_0c276e50:
    *(undefined1 *)(iVar2 + iVar3) = param_2;
    *(int *)(iVar4 + 0x104) = *(int *)(iVar4 + 0x104) + 1;
    return 0;
  }
  if (*(int *)(iVar4 + 0x10c) == 0) {
    uVar5 = *(uint *)(iVar4 + 0x108) * 3 >> 1;
    if (uVar5 < uVar1) {
      uVar5 = uVar1;
    }
    iVar2 = (**(code **)(iVar4 + 0x110))(*(undefined4 *)(iVar4 + 0x114),*piVar6,uVar5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar4 + 0x104);
      *piVar6 = iVar2;
      *(uint *)(iVar4 + 0x108) = uVar5;
      goto LAB_0c276e50;
    }
    *(undefined4 *)(iVar4 + 0x10c) = 1;
  }
  return 0xffffffff;
}


