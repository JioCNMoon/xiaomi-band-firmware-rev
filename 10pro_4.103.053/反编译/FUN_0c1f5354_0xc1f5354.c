// FUN_0c1f5354 @ 0xc1f5354  (thumb)

undefined4 FUN_0c1f5354(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0ca58054(0x28);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cbd5670,**(undefined4 **)(param_1 + 8),param_4);
    *(int *)(iVar1 + 0x10) = param_1;
    *(int **)(iVar1 + 0x14) = param_2;
    *(int *)(param_1 + 0x30) = iVar1;
    *(undefined4 *)(iVar1 + 0x20) = 0x200cf97c;
    *(int **)(iVar1 + 0x24) = piRam200cf980;
    *piRam200cf980 = iVar1 + 0x20;
    piRam200cf980 = (int *)(iVar1 + 0x20);
    *param_2 = *param_2 + 3;
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd565c);
  return 0xfffffff4;
}


