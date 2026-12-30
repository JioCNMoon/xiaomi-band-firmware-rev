// FUN_0c477480 @ 0xc477480  (thumb)

void FUN_0c477480(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    FUN_0c092e30(0x200e26d9,&UNK_0c110431);
    iVar1 = FUN_0c071170(0x70);
    *param_2 = iVar1;
    capture_notify(param_1,iVar1 + 0x18);
    iVar1 = *param_2;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(iVar1 + 0x18) = iVar1;
    iVar1 = *param_2;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)(*param_2 + 0xc) = param_1;
    iVar1 = *param_2;
    uVar2 = FUN_0c124c04(0x38f,0x61,0x47);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return;
}


