// FUN_0c737328 @ 0xc737328  (thumb)

void FUN_0c737328(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar2 = *(int *)(param_3 + -4);
  }
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    uVar6 = (uint)*(ushort *)(iVar2 + 0x14);
    if ((uVar6 == 0x2043) || (uVar6 - 0x200d < 2)) break;
    iVar2 = *(int *)(iVar2 + -4);
  }
  if (uVar6 == 0x200e) {
    return;
  }
  if (uVar6 == 0x2043) {
    if ((param_2 != 0) && (**(char **)(iVar2 + 4) == '\0')) {
      return;
    }
    uVar5 = 0xa5aa2043;
    iVar3 = (byte)(*(char **)(iVar2 + 4))[10] + 0xc;
    uVar1 = ctrl_data_init(iVar3);
  }
  else {
    if ((param_2 != 0) && (*(char *)(*(int *)(iVar2 + 4) + 4) == '\0')) {
      return;
    }
    uVar1 = ctrl_data_init(0x1a);
    iVar3 = 0x1a;
    uVar5 = 0xa10c600d;
  }
  func_0x0c4c8db0(uVar1,*(undefined4 *)(iVar2 + 4),iVar3);
  uVar4 = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(byte *)(iVar2 + 0x17) = *(byte *)(iVar2 + 0x17) | 4;
  iVar2 = FUN_0c72db64(0,param_3,0x882200e);
  *(byte *)(iVar2 + 0x17) = *(byte *)(iVar2 + 0x17) | 4;
  FUN_0c731b2c(param_1,iVar2,4,0,0);
  FUN_0c72ac90(param_1 + 0x48,param_3,iVar2);
  if ((*(int *)(param_1 + 0x60) == 0) || (param_3 == *(int *)(param_1 + 0x60))) {
    *(int *)(param_1 + 0x60) = iVar2;
  }
  iVar2 = *(int *)(param_3 + -8);
  uVar1 = FUN_0c72db64(uVar1,uVar4,uVar5);
  FUN_0c731b2c(param_1,uVar1,4,0,0);
  FUN_0c72ac90(param_1 + 0x48,iVar2,uVar1);
  if ((*(int *)(param_1 + 0x60) != 0) && (iVar2 != *(int *)(param_1 + 0x60))) {
    return;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  return;
}


