// FUN_0c0f2a34 @ 0xc0f2a34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c0f2a34(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_0c0efa00();
  if (iVar1 == 0) {
    uVar8 = 0x17c;
    uVar3 = 0x2c647cb9;
  }
  else {
    iVar2 = FUN_0c071170(param_3 + 0x28);
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2 + 0x24,param_2,param_3);
      *(uint *)(iVar2 + 0x20) = param_3;
      uVar6 = *(uint *)(iVar1 + 0x20);
      iVar4 = *(int *)(iVar1 + 0x24);
      *(uint *)(iVar2 + 0x10) = uVar6 + param_3;
      *(uint *)(iVar2 + 0x14) = iVar4 + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar6,param_3);
      *(int *)(iVar2 + 0x18) = param_4;
      *(undefined4 *)(iVar2 + 0x1c) = param_5;
      *(int *)(iVar2 + 8) = iVar1;
      iVar4 = FUN_0c3399c8(*(undefined4 *)(iVar1 + 0x18),iVar2 + 0x24,param_3,_FUN_0c0f2b24);
      if (iVar4 == 0) {
        uVar7 = *(uint *)(iVar2 + 0x10);
        uVar6 = *(uint *)(iVar2 + 0x14);
        uVar5 = *(int *)(iVar1 + 0x2c) + (uint)(0xffffefff < *(uint *)(iVar1 + 0x28));
        *(uint *)(iVar1 + 0x20) = uVar7;
        *(uint *)(iVar1 + 0x24) = uVar6;
        if (uVar5 < uVar6 || uVar6 - uVar5 < (uint)(*(uint *)(iVar1 + 0x28) + 0x1000 <= uVar7)) {
          return 0;
        }
        if (param_4 == 0) {
          return 0;
        }
        FUN_0c0f2a12(0,param_4,param_5);
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        return 0;
      }
      FUN_0c06b0e8(3,0x2c647cef,0x2c7439c5,0x2c649fb9,0x192);
      FUN_0c070790(iVar2);
      goto LAB_0c0f2a60;
    }
    uVar8 = 0x183;
    uVar3 = 0x2c647cd3;
  }
  FUN_0c06b0e8(3,uVar3,0x2c7439c5,0x2c649fb9,uVar8);
LAB_0c0f2a60:
  if (param_4 != 0) {
    FUN_0c0f2a12(0x12,param_4,param_5);
  }
  return 0xffffffff;
}


