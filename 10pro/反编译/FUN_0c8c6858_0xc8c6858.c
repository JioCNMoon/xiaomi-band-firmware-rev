// FUN_0c8c6858 @ 0xc8c6858  (thumb)

void FUN_0c8c6858(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(param_1 + 0x74) = *param_2;
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  *(undefined4 *)(param_1 + 0x80) = uVar4;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(param_1 + 0x84) = *param_3;
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  *(undefined4 *)(param_1 + 0x90) = uVar4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  uVar4 = param_4[3];
  *(undefined4 *)(param_1 + 0x94) = *param_4;
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  *(undefined4 *)(param_1 + 0x9c) = uVar3;
  *(undefined4 *)(param_1 + 0xa0) = uVar4;
  iVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x30);
  if (*(int *)(param_1 + 0x84) != iVar1) {
    func_0x0ca00190(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x84),0);
  }
  iVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x12);
  if (*(int *)(param_1 + 0x94) != iVar1) {
    func_0x0ca00e48(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x94),0);
  }
  iVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x10);
  if (*(int *)(param_1 + 0x9c) != iVar1) {
    func_0x0ca00d10(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x9c),0);
  }
  iVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x13);
  if (*(int *)(param_1 + 0x98) != iVar1) {
    func_0x0ca001e0(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x98),0);
  }
  iVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x11);
  if (*(int *)(param_1 + 0xa0) != iVar1) {
    func_0x0ca01198(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0xa0),0);
  }
  return;
}


