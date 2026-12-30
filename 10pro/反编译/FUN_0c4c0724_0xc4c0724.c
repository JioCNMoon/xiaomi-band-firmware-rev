// FUN_0c4c0724 @ 0xc4c0724  (thumb)

void FUN_0c4c0724(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 auStack_38 [10];
  
  if (param_1 != (undefined4 *)0x0) {
    puVar8 = auStack_38;
    uVar1 = func_0x0c4c85b0();
    func_0x0c4c8980(auStack_38,0,0x28);
    if (uVar1 < 0x28) {
      func_0x0c4c8db0(auStack_38,param_1,uVar1);
    }
    else {
      puVar7 = param_1 + 8;
      do {
        uVar2 = *param_1;
        uVar4 = param_1[1];
        uVar5 = param_1[2];
        uVar6 = param_1[3];
        param_1 = param_1 + 4;
        *puVar8 = uVar2;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        puVar8[3] = uVar6;
        puVar8 = puVar8 + 4;
      } while (param_1 != puVar7);
      *puVar8 = *param_1;
      iVar3 = func_0x0c4c85b0(auStack_38);
      *(undefined4 *)((int)auStack_38 + iVar3) = uRam2cb6519c;
    }
    FUN_0c9e546c(0x2cb75668,auStack_38,0);
    return;
  }
  return;
}


