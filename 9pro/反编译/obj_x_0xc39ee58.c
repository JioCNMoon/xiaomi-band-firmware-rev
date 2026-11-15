// obj_x @ 0xc39ee58  (thumb)

void obj_x(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  
  func_0x0c0783be(param_1 + 0x294);
  iVar3 = (uint)*(byte *)(param_1 + 0x294) << 0x1f;
  if (iVar3 < 0) {
    uVar2 = *(uint *)(param_1 + 0x298);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x294) >> 1);
  }
  if ((uVar2 == 4) &&
     (iVar3 = func_0x0c4593c0(param_1 + 0x294,0x2c6599dd,4,iVar3,param_4), iVar3 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x2a0) + 0x24))
              (*(int **)(param_1 + 0x2a0),*(undefined4 *)(param_1 + 0x284));
  }
  piVar4 = *(int **)(param_1 + 0x2a0);
  pcVar5 = *(code **)(*piVar4 + 0x30);
  uVar1 = func_0x0c3b4d30(param_2);
  (*pcVar5)(piVar4,uVar1);
  return;
}


