// FUN_0c736e08 @ 0xc736e08  (thumb)

void FUN_0c736e08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x130);
    if (iVar3 != 0) {
      iVar2 = FUN_0c130b48(iVar3,param_3,0xc);
      if (iVar2 == 0) goto LAB_0c736e2a;
      status_init(iVar3);
    }
    *(undefined4 *)(iVar1 + 0x130) = param_3;
    *(uint *)(iVar1 + 0x8c) = *(uint *)(iVar1 + 0x8c) | 0x20000;
    return;
  }
LAB_0c736e2a:
  status_init(param_3);
  return;
}


