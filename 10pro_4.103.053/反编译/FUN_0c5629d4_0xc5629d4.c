// FUN_0c5629d4 @ 0xc5629d4  (thumb)

int FUN_0c5629d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar4 != iVar2) {
      do {
        while( true ) {
          iVar3 = iVar2 + -0x24;
          iVar1 = (uint)*(byte *)(iVar2 + -0x20) << 0x1f;
          if (iVar1 < 0) break;
          iVar2 = iVar3;
          if (iVar4 == iVar3) goto LAB_0c5629f2;
        }
        FUN_0c9c1eac(*(undefined4 *)(iVar2 + -0x18),*(uint *)(iVar2 + -0x20) & 0xfffffffe,param_3,
                     iVar1,param_4);
        iVar2 = iVar3;
      } while (iVar4 != iVar3);
LAB_0c5629f2:
      iVar2 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 0xc) = iVar4;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x10) - iVar2);
  }
  return param_1;
}


