//  @ 0xc3593f0  (thumb)

undefined4 FUN_0c3593f0(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  char cStack_2d;
  undefined4 auStack_2c [2];
  
  pcVar1 = (char *)func_0x0c35c2f8(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  uVar2 = func_0x0c06756c();
  if ((*pcVar1 == '/') && (in_stack_00000008 - 4U < 2)) {
    iVar3 = func_0x0c071170(0x100);
    func_0x0c4349c0(iVar3,0,0x100);
    func_0x0c068300(iVar3,0x2c70b330,0x2c6aad0e,uRam200d59c8,pcVar1);
  }
  else {
    iVar3 = FUN_0c3570f0(uRam200d59c8,uVar2);
    func_0x0c070790(uVar2);
  }
  func_0x0c14c12c(param_1,pcVar1);
  if (iVar3 == 0) {
    uVar2 = func_0x0c14da0e(param_1,0x2c70ab63);
    return uVar2;
  }
  iVar4 = func_0x0c14e194(param_1,0x70);
  if (iVar4 == 0) {
    func_0x0c070790(iVar3);
    return 0;
  }
  *(undefined4 *)(iVar4 + 0x58) = 0;
  *(undefined4 *)(iVar4 + 0x5c) = 3;
  *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x40) = param_1;
  *(int *)(iVar4 + 0x60) = iVar3;
  *(int *)iVar4 = iVar4;
  *(int *)(iVar4 + 0x4c) = in_stack_00000008;
  if (in_stack_00000008 - 4U < 2) {
    func_0x0c35ca36(param_1,iVar4 + 0x54,in_stack_00000004[2],in_stack_00000004[3]);
    func_0x0c35ca36(param_1,iVar4 + 0x50,in_stack_00000004[4],in_stack_00000004[5]);
    uVar8 = 1;
  }
  else {
    if (in_stack_00000008 != 6) goto LAB_0c3594ce;
    cStack_2d = '\0';
    iVar5 = func_0x0c35ca36(param_1,iVar4 + 0x54,in_stack_00000004[4],in_stack_00000004[5]);
    if ((iVar5 == 0) ||
       (iVar5 = func_0x0c35ca18(param_1,&cStack_2d,in_stack_00000004[6],in_stack_00000004[7]),
       iVar5 == 0)) {
LAB_0c359528:
      func_0x0c070790(iVar3);
      func_0x0c14ad84(param_1,iVar4);
      return 0;
    }
    if (in_stack_00000004[3] == -7) {
      iVar6 = func_0x0c35bb46();
      if (iVar6 == 0) goto LAB_0c359528;
    }
    else {
      iVar6 = func_0x0c17b90c(param_1,auStack_2c,in_stack_00000004[2]);
      if (iVar6 == 0) goto LAB_0c359528;
      iVar5 = 0;
    }
    uVar2 = func_0x0c071170(auStack_2c[0]);
    *(undefined4 *)(iVar4 + 100) = uVar2;
    func_0x0c4349f0(uVar2,iVar6,auStack_2c[0]);
    *(undefined4 *)(iVar4 + 0x50) = auStack_2c[0];
    if (iVar5 != 0) {
      func_0x0c14c12c(param_1,iVar6);
    }
    if (cStack_2d == '\0') {
      *(uint *)(iVar4 + 0x48) = *(uint *)(iVar4 + 0x48) | 0x20;
    }
    else {
      *(uint *)(iVar4 + 0x48) = *(uint *)(iVar4 + 0x48) | 0x10;
      *(undefined4 *)(iVar4 + 0x54) = 0;
    }
    uVar8 = *(uint *)(iVar4 + 0x48) | 6;
  }
  *(uint *)(iVar4 + 0x48) = uVar8;
LAB_0c3594ce:
  uVar2 = func_0x0c360960(param_1);
  iVar5 = func_0x0c099838(uVar2,iVar4,&UNK_0c3d8fd5,&UNK_0c3d69b5);
  if (iVar5 == 0) {
    puVar7 = (undefined4 *)func_0x0c071170(0x20);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar7[1] = 3;
      puVar7[2] = 0;
      puVar7[3] = 3;
      puVar7[4] = 0;
      puVar7[5] = 3;
      puVar7[6] = param_1;
    }
    *(undefined4 **)(iVar4 + 0x68) = puVar7;
    uVar2 = func_0x0c35d112();
    return uVar2;
  }
  func_0x0c070790(iVar3);
  func_0x0c070790(*(undefined4 *)(iVar4 + 100));
  func_0x0c14ad84(param_1,*(undefined4 *)(iVar4 + 0x60));
  func_0x0c14ad84(param_1,iVar4);
  uVar2 = FUN_0c354ae4(param_1,iVar5);
  return uVar2;
}


