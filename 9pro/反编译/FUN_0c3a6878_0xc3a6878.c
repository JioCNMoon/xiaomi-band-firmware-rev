//  @ 0xc3a6878  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3a6878(int param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  int aiStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_b8 = 0x2c5e766c;
  aiStack_b0[0xe] = 0x2c5e7680;
  uStack_b4 = 0;
  func_0x0c077008(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2c5e7b10;
  aiStack_b0[0xe] = 0x2c5e7b38;
  aiStack_b0[0] = 0x2c5e7b24;
  uStack_30 = 0;
  func_0x0c076bb8(aiStack_b0 + 1);
  aiStack_b0[1] = 0x2c5e7acc;
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[9] = 0;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[0xc] = 0;
  uVar1 = *(ushort *)(param_1 + 0x248);
  uVar6 = (uint)(short)uVar1;
  func_0x0c477f96(&uStack_c4,aiStack_b0);
  if ((char)uStack_c4 != '\0') {
    uStack_c8 = *(undefined4 *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x1cU);
    uVar8 = *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 4U) & 0x4a;
    func_0x0c076d6a();
    piVar2 = (int *)func_0x0c0735ec(&uStack_c8,0x200b85fc);
    func_0x0c06f082(&uStack_c8);
    iVar5 = *(int *)(aiStack_b0[0] + -0xc);
    uVar7 = *(undefined4 *)((int)aiStack_b0 + iVar5 + 0x18U);
    if (*(int *)((int)aiStack_64 + iVar5) == -1) {
      uStack_c8 = *(undefined4 *)((int)aiStack_b0 + iVar5 + 0x1cU);
      func_0x0c076d6a();
      piVar3 = (int *)func_0x0c0735ec(&uStack_c8,0x200b7928);
      uVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      func_0x0c06f082(&uStack_c8);
      *(undefined4 *)((int)aiStack_64 + iVar5) = uVar4;
    }
    if ((uVar8 == 0x40) || (uVar8 == 8)) {
      uVar6 = (uint)uVar1;
    }
    iVar5 = (**(code **)(*piVar2 + 0x10))
                      (piVar2,uVar7,(int)aiStack_b0 + iVar5,*(undefined1 *)((int)aiStack_64 + iVar5)
                       ,uVar6);
    if (iVar5 == 0) {
      func_0x0c0785a8((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                      *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
  }
  func_0x0c477ef4(&uStack_c4);
  func_0x0c07752a(&uStack_c4,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_c4;
  *(undefined4 *)(param_1 + 0xdc) = uStack_c0;
  *(undefined4 *)(param_1 + 0xe0) = uStack_bc;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  func_0x0c07b534(&uStack_b8);
  *param_2 = param_1;
  return;
}


