// FUN_0c935ec4 @ 0xc935ec4  (thumb)

undefined4 FUN_0c935ec4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (((0xd < param_2) && (*(char *)(param_1 + 2) == -0x2c)) && (*(char *)(param_1 + 3) == '\a')) {
    uVar4 = *(uint *)(param_1 + 10);
    uVar1 = *(uint *)(param_1 + 6);
    iVar2 = FUN_0c930a34();
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      *(float *)(iVar2 + 0x20) = (float)uVar1 * 0.01;
      *(float *)(iVar2 + 0x24) = (float)uVar4 * 0.01;
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}


