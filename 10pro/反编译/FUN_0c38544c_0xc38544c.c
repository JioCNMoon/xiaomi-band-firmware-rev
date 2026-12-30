// FUN_0c38544c @ 0xc38544c  (thumb)

void FUN_0c38544c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r7;
  longlong lVar8;
  undefined8 uVar9;
  
  if (param_1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = *puVar2;
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    FUN_0c130d20(3,0x2cb759d8,0x2cb71b50,uVar3);
    return;
  }
  lVar8 = FUN_0c110524(param_1,param_2,2,0);
  if (lVar8 == 2) {
    func_0x0c4c8980(unaff_r7 + 0x138);
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
    while (uVar1 = FUN_0c11129c(param_1,unaff_r7 + 0x138,800), 0 < (int)uVar1) {
      FUN_0c130d20(3,0x2cb75a1c,0x2cb71b50,uVar1);
      if (0x4f < uVar1) {
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          (**(code **)(*unaff_r4 + 0x50))();
        } while (uVar6 < uVar1 / 0x50);
      }
    }
    iVar4 = *(int *)(unaff_r7 + 0xc);
    FUN_0c0f9e48(param_1);
    *(undefined4 *)(iVar4 + 0x61c) = 0;
    *(undefined4 *)(iVar4 + 0xd4) = 0;
    uVar9 = FUN_0c110a98(iVar4 + 0x51c,0x401);
    param_1 = (int)uVar9;
    if (param_1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = *puVar2;
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c1306fc(*puVar2);
      FUN_0c130d20(3,0x2cb75a34,0x2cb71b50,uVar3);
      return;
    }
    lVar8 = FUN_0c110524(param_1,(int)((ulonglong)uVar9 >> 0x20),0xc,0);
    if (lVar8 == 0xc) {
      func_0x0c4c8980(unaff_r7 + 0x98,0,0xa0);
      while (uVar1 = FUN_0c11129c(param_1,unaff_r7 + 0x98,0xa0), 0 < (int)uVar1) {
        if (uVar1 >> 4 != 0) {
          iVar4 = unaff_r7 + 0x98;
          iVar7 = iVar4 + (uVar1 >> 4) * 0x10;
          do {
            iVar4 = iVar4 + 0x10;
            (**(code **)(*unaff_r4 + 0x58))();
          } while (iVar4 != iVar7);
        }
      }
      FUN_0c0f9e48(param_1);
      return;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar5 = *puVar2;
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    uVar3 = 0x2cb75a54;
  }
  else {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar5 = *puVar2;
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    uVar3 = 0x2cb759f8;
  }
  FUN_0c130d20(3,uVar3,0x2cb71b50,uVar5);
  FUN_0c0f9e48(param_1);
  return;
}


