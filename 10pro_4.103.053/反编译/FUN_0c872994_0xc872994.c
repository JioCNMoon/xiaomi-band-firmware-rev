// FUN_0c872994 @ 0xc872994  (thumb)

void FUN_0c872994(float param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 != 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_2 + 0x30);
  uVar3 = *(undefined4 *)(param_2 + 4);
  func_0x0c597708(uVar3,(int)(((float)(longlong)
                                      (*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x14)) *
                              param_1) / 1000.0 + (float)(longlong)*(int *)(param_2 + 0x14) + 0.5));
  (*(code *)0x1c02aca5)
            (uVar3,(int)(((float)(longlong)(iVar2 - iVar1) * param_1) / 1000.0 +
                        (float)(longlong)iVar1));
  return;
}


