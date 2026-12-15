// FUN_0c1f06fc @ 0xc1f06fc  (thumb)

undefined4
FUN_0c1f06fc(char *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = FUN_0ca57fd4(param_3 + 0x20);
    if (iVar1 == 0) {
      FUN_0ca3dfe4(0x2cbd2868,0x1ad,0);
    }
    else {
      func_0x0c595e30(iVar1 + 0x1c,param_2,param_3);
      uVar5 = *(uint *)(param_1 + 0x20);
      *(undefined4 *)(iVar1 + 0x14) = param_5;
      iVar7 = *(int *)(param_1 + 0x24);
      *(uint *)(iVar1 + 0x18) = param_3;
      *(uint *)(iVar1 + 8) = uVar5 + param_3;
      *(uint *)(iVar1 + 0xc) = iVar7 + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar5,param_3);
      *(int *)(iVar1 + 0x10) = param_4;
      uRam200fea58 = FUN_0c1de068();
      iRam200fea60 = iRam200fea60 + 1;
      iVar7 = FUN_0c348acc(*(undefined4 *)(param_1 + 4),iVar1 + 0x1c,*(undefined4 *)(iVar1 + 0x18),
                           0xc1efe05);
      if (iVar7 == 0) {
        uVar5 = *(uint *)(iVar1 + 8);
        uVar4 = *(uint *)(iVar1 + 0xc);
        uVar6 = *(int *)(param_1 + 0x2c) + (uint)(0xffffefff < *(uint *)(param_1 + 0x28));
        bVar8 = *(uint *)(param_1 + 0x28) + 0x1000 <= uVar5;
        *(uint *)(param_1 + 0x24) = uVar4;
        *(uint *)(param_1 + 0x20) = uVar5;
        if (uVar6 < uVar4 || uVar4 - uVar6 < (uint)bVar8) {
          return 0;
        }
        if (param_4 == 0) {
          return 0;
        }
        if (cRam200fe794 == '\0') {
          cRam200fe794 = '\x01';
          uVar3 = FUN_0c1d9534(uVar5,(uVar4 - uVar6) - (uint)!bVar8);
          FUN_0c281114(uVar3,0x200fe720,0xc1efdcd);
        }
        puVar2 = (undefined1 *)FUN_0ca57fd4(0xc);
        if (puVar2 != (undefined1 *)0x0) {
          *(int *)(puVar2 + 4) = param_4;
          *(undefined4 *)(puVar2 + 8) = param_5;
          *puVar2 = 0;
          FUN_0c281174(0x200fe720);
          *(undefined4 *)(iVar1 + 0x10) = 0;
          *(undefined4 *)(iVar1 + 0x14) = 0;
          return 0;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbd2a58,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b944,0x1b9);
        FUN_0ca57f88(iVar1);
        if (param_4 == 0) {
          return 0xffffffff;
        }
        if (cRam200fe794 == '\0') {
          cRam200fe794 = '\x01';
          uVar3 = FUN_0c1d9534();
          FUN_0c281114(uVar3,0x200fe720,0xc1efdcd);
        }
        puVar2 = (undefined1 *)FUN_0ca57fd4(0xc);
        if (puVar2 != (undefined1 *)0x0) {
          *(int *)(puVar2 + 4) = param_4;
          *(undefined4 *)(puVar2 + 8) = param_5;
          *puVar2 = 0x12;
          FUN_0c281174(0x200fe720);
          return 0xffffffff;
        }
      }
    }
    FUN_0ca3dfe4(0x2cbd2868,0x10f,0);
  }
  FUN_0ca4ef40(3,0,0x2cbd2a34,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b944);
  return 0xffffffff;
}


