// FUN_0c5bc6d8 @ 0xc5bc6d8  (thumb)

void FUN_0c5bc6d8(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uVar4 = 0;
  iVar6 = *(int *)(param_1 + 0x154);
  iStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_0ca61a5c(2,&iStack_48);
  if (iStack_44 != 0 || iVar6 != iStack_48) {
    fVar7 = *(float *)(param_1 + 0x1a0);
    if ((0.0 < fVar7) &&
       (uVar8 = (uint)(0.0 < fVar7) * (int)fVar7, uVar4 = (undefined2)uVar8, 0x3e < (uVar8 & 0xffff)
       )) {
      uVar4 = 0x3f;
    }
    fVar7 = *(float *)(param_1 + 0x1a4);
    *(undefined2 *)(param_1 + 0x1a) = uVar4;
    if (fVar7 <= 0.0) {
      uVar4 = 0;
    }
    else {
      uVar8 = (uint)(0.0 < fVar7) * (int)fVar7;
      uVar4 = (undefined2)uVar8;
      if (0x3e < (uVar8 & 0xffff)) {
        uVar4 = 0x3f;
      }
    }
    fVar7 = *(float *)(param_1 + 0x1a8);
    bVar1 = fVar7 == 0.0;
    bVar2 = 0.0 <= fVar7;
    if (bVar2 && !bVar1) {
      fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
    }
    *(undefined2 *)(param_1 + 0x2a) = uVar4;
    if (bVar2 && !bVar1) {
      uVar4 = SUB42(fVar7,0);
    }
    if (!bVar2 || bVar1) {
      uVar4 = 0;
    }
    uVar8 = 0x3fff;
    if (*(uint *)(param_1 + 0x1ac) < 0x4000) {
      uVar8 = *(uint *)(param_1 + 0x1ac);
    }
    *(undefined2 *)(param_1 + 0x22) = uVar4;
    *(uint *)(param_1 + 0x14) = uVar8;
    iVar6 = FUN_0c5a2048();
    uVar4 = *(undefined2 *)(iVar6 + 4);
    *(undefined2 *)(param_1 + 0x1c) = uVar4;
    func_0x0c596e18(&iStack_44,0,0x2c);
    iStack_48 = *(int *)(param_1 + 0x150);
    uVar5 = (uint)uRam2cdbc2b0;
    uStack_20 = *(undefined4 *)(param_1 + 0x7c);
    uStack_1c = *(undefined1 *)(param_1 + 0x38);
    iStack_44 = CONCAT31(iStack_44._1_3_,1);
    uStack_40 = *(undefined4 *)(param_1 + 0x14);
    uStack_3c = CONCAT22(*(undefined2 *)(param_1 + 0x1a),(undefined2)uStack_3c);
    uStack_36 = *(undefined2 *)(param_1 + 0x1e);
    uStack_34 = *(undefined1 *)(param_1 + 0x20);
    uStack_2c = *(undefined4 *)(param_1 + 0x28);
    uStack_28 = *(undefined1 *)(param_1 + 0x2c);
    uStack_32 = *(undefined2 *)(param_1 + 0x22);
    uStack_30 = *(undefined4 *)(param_1 + 0x24);
    uStack_38 = uVar4;
    uVar8 = FUN_0c287554(*(undefined4 *)(param_1 + 0xb4),&iStack_48,uVar5);
    if (uVar8 == uVar5) {
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0ca61a5c(2,&uStack_58);
      *(undefined4 *)(param_1 + 0x154) = uStack_58;
      return;
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc39190,0x2cc37ff0,*puVar3);
  }
  return;
}


