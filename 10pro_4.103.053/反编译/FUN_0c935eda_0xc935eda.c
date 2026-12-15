// FUN_0c935eda @ 0xc935eda  (thumb)

undefined4 FUN_0c935eda(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_4 + 10);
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


