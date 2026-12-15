// FUN_0c0d616c @ 0xc0d616c  (thumb)

undefined4
FUN_0c0d616c(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,ushort param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ushort uStack_38;
  
  uVar8 = (uint)param_9;
  uStack_38 = param_9;
  iVar10 = (int)cRam2ce47c6c;
  uVar2 = func_0x0c0eec04(param_3,param_4,1000,0);
  uVar3 = func_0x0c0eec04(param_7,param_8,1000,0);
  uVar13 = uVar3;
  uVar4 = func_0x0c0eec04(param_5,param_6,1000,0);
  uVar12 = uVar2;
  func_0x0c0eeacc(4,0x200a7346,0x200a73a6,iVar10,0x200a7346,uVar2,uVar4,uVar13,uVar8);
  uVar7 = 0;
  uVar9 = 0;
  iVar1 = *param_1;
  iVar11 = *param_1;
  while (iVar6 = iVar1, iVar6 != 0) {
    uVar7 = *(uint *)(iVar6 + 8);
    uVar9 = *(uint *)(iVar6 + 0xc);
    iVar11 = iVar6;
    iVar1 = *(int *)(iVar6 + 0x1c);
  }
  if (param_4 < uVar9 || uVar9 - param_4 < (uint)(param_3 <= uVar7)) {
    func_0x0c0eeacc(4,0x200a7346,0x200a73c8,iVar10,0x200a7346,uVar12,uVar4,uVar13,uVar8);
  }
  else {
    puVar5 = (uint *)(*pcRam200ef494)(0x20);
    if (puVar5 == (uint *)0x0) {
      return 2;
    }
    func_0x0c0eea04(puVar5,0,0x20);
    if (param_4 <= param_8 && (uint)(param_7 <= param_3) <= param_4 - param_8) {
      func_0x0c0eeacc(4,0x200a7346,0x200a73de,iVar10,0x200a7346,uVar3,uVar2,uVar13,uVar8);
      uStack_38 = 3;
      param_7 = param_3 - 180000;
      param_8 = param_4 - (param_3 < 180000);
      uVar12 = uVar3;
      uVar4 = uVar2;
    }
    puVar5[2] = param_5;
    puVar5[3] = param_6;
    *puVar5 = param_3;
    puVar5[1] = param_4;
    *(ushort *)(puVar5 + 6) = uStack_38;
    puVar5[4] = param_7;
    puVar5[5] = param_8;
    puVar5[7] = 0;
    if (*param_1 == 0) {
      func_0x0c0eeacc(4,0x200a7346,0x200a7407,iVar10,0x200a7346,uVar12,uVar4);
      *param_1 = (int)puVar5;
    }
    else {
      *(uint **)(iVar11 + 0x1c) = puVar5;
    }
  }
  return 0;
}


