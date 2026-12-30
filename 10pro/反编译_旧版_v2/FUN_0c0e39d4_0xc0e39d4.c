// FUN_0c0e39d4 @ 0xc0e39d4  (FUN_0c3a2658)

undefined4 FUN_0c0e39d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int in_r12;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = func_0x0c0e3528(*(int *)(param_1 + 0x18) + 0x78);
    return uVar2;
  }
  iVar3 = func_0x0c124180(0x2cb24464,0x34f,0);
  iVar4 = unaff_r4 + in_r12;
  if (*(int *)(iVar3 + 0x18) != 0) {
    uVar2 = func_0x0c0e3400(*(int *)(iVar3 + 0x18) + 0x78);
    return uVar2;
  }
  iVar3 = func_0x0c124180(0x2cb24464,0x28f,0);
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    uVar2 = func_0x0c124180(0x2cb24464,0xdf,0,param_4,iVar4 + in_r12);
    return uVar2;
  }
  sVar1 = *(short *)(iVar3 + 0xda);
  if (sVar1 == 0) {
    iVar4 = func_0x0c13903c(*(undefined4 *)(iVar3 + 8));
    *(int *)(iVar3 + 0xe0) = iVar4;
    if (iVar4 == 0) {
      func_0x0c130d20(3,0x2cb244ac,0x2ccbe460);
      return 0xfffffff4;
    }
  }
  *(short *)(iVar3 + 0xda) = sVar1 + 1;
  return 0;
}


