// FUN_0c364544 @ 0xc364544  (thumb)

void FUN_0c364544(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x28))();
  if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 0x3c);
    iVar2 = (**(code **)(*param_1 + 0x24))(param_1);
    uStack_20 = 0;
    (*pcVar3)(piVar1,*(undefined4 *)(iVar2 + 0x14),auStack_30);
    setAttrIndex(auStack_30);
  }
  (**(code **)(*param_1 + 0x30))(param_1,0x2c7124d5);
  return;
}


