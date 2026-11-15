//  @ 0xc459bb0  (thumb)

int * FUN_0c459bb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  char acStack_30 [12];
  
  func_0x0c477f96(acStack_30,param_1);
  if (acStack_30[0] != '\0') {
    uStack_34 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x1c);
    func_0x0c076d6a();
    piVar1 = (int *)func_0x0c0735ec(&uStack_34,0x200b85fc);
    func_0x0c06f082(&uStack_34);
    iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar5 = *(undefined4 *)(iVar4 + 0x18);
    if (*(int *)(iVar4 + 0x4c) == -1) {
      uStack_34 = *(undefined4 *)(iVar4 + 0x1c);
      func_0x0c076d6a();
      piVar2 = (int *)func_0x0c0735ec(&uStack_34,0x200b7928);
      uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      func_0x0c06f082(&uStack_34);
      *(undefined4 *)(iVar4 + 0x4c) = uVar3;
    }
    iVar4 = (**(code **)(*piVar1 + 0x20))
                      (param_3,param_4,piVar1,uVar5,iVar4,*(undefined1 *)(iVar4 + 0x4c));
    if (iVar4 == 0) {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      func_0x0c0785a8(iVar4,*(uint *)(iVar4 + 0x10) | 5);
    }
  }
  func_0x0c477ef4(acStack_30);
  return param_1;
}


