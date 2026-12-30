// FUN_0c45646c @ 0xc45646c  (thumb)

void FUN_0c45646c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_r12;
  bool bVar6;
  undefined4 uVar7;
  
  iVar1 = func_0x0c4c81c0(*(undefined4 *)(param_1 + 0x890),1);
  if (iVar1 == 0) {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x890),1);
  }
  if (0xffff < *(uint *)(param_1 + 0x89c)) {
    if (*(char *)(param_1 + 0x898) == '\x02') {
      *(undefined1 *)(param_1 + 0x898) = 1;
      FUN_0c456f34(param_1,*(undefined4 *)(param_1 + 0x894),*(undefined4 *)(param_1 + 0x890),0x100,0
                  );
      *(undefined4 *)(param_1 + 0x894) = 0;
      FUN_0c130d20(6,0x2cb9a0f4,0x2cb999d0,0x2cd1ff74);
      FUN_0c455a2c(param_1,*(uint *)(param_1 + 0x89c) & 0xfffeffff);
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    else {
      FUN_0c455a2c(param_1,*(uint *)(param_1 + 0x89c) & 0xfffeffff);
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    if (iVar1 != 0) {
      bVar6 = (*(uint *)(param_1 + 0x89c) & 0xfffeffff) != 2;
      if (bVar6) {
        in_r12 = 0x49;
      }
      if (bVar6) {
        iVar4 = -0x49;
      }
      else {
        in_r12 = 100;
        iVar4 = -100;
      }
      iVar2 = in_r12 * ((*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70) +
                        *(int *)(param_1 + 0x7c)) - *(int *)(param_1 + 0x74)) +
              *(int *)(param_1 + 0x8ac);
      if (((iVar2 < iVar4) || (in_r12 < iVar2)) || (0xffff < *(uint *)(param_1 + 0x89c))) {
        *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 1;
      }
      else {
        if (iVar2 < 0) {
          uVar7 = 0x15e;
          uVar3 = func_0x0c4c9300(iVar2,0);
        }
        else {
          uVar7 = 0x188;
          uVar3 = func_0x0c4c9300(iVar2,in_r12,0,0x1ea,0x188);
        }
        uVar5 = *(uint *)(*(int *)(param_1 + 0x5c) + 0x2c) & 0xfffffffe;
        *(uint *)(*(int *)(param_1 + 0x5c) + 0x2c) = uVar5;
        func_0x0c4c8f68(*(undefined4 *)(param_1 + 0x5c),uVar3,0,uVar5,uVar7);
      }
    }
    *(undefined1 *)(param_1 + 0x898) = 0;
  }
  return;
}


