// FUN_0c3d45b4 @ 0xc3d45b4  (thumb)

void FUN_0c3d45b4(byte *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int *piStack_14;
  
  FUN_0c3d6998(&piStack_14,1,*(undefined4 *)(param_1 + 0x10));
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar3 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar3 = param_1 + 1;
  }
  (**(code **)(*piStack_14 + 0xc))(piStack_14,0,pbVar3);
  (**(code **)(*piStack_14 + 0x10))(piStack_14,1,*(undefined4 *)(param_1 + 0xc));
  piVar1 = piStack_14;
  piStack_14 = (int *)0x0;
  iVar2 = FUN_0c3d691c(*(undefined4 *)(param_1 + 0x14),piVar1);
  piVar4 = piStack_14;
  if ((iVar2 == 0) && (piVar4 = piVar1, piStack_14 != (int *)0x0)) {
    iVar2 = *piStack_14;
    piStack_14 = piVar1;
    (**(code **)(iVar2 + 4))();
    piVar4 = piStack_14;
  }
  piStack_14 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  return;
}


