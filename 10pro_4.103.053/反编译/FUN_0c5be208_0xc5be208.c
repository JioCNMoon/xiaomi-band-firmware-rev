// FUN_0c5be208 @ 0xc5be208  (thumb)

void FUN_0c5be208(int param_1,int param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int aiStack_28 [4];
  
  uVar12 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x14));
  uVar13 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x10));
  uVar11 = *(undefined8 *)(param_2 + 8);
  FUN_0ca4ef40(6,0,0x2cc39688,0x2cc39260,uVar11,uVar13,uVar12);
  uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar3 = FUN_0c5a2048();
  uVar1 = *(undefined2 *)(iVar3 + 4);
  if (*(char *)(param_1 + 0x4c) != '\0') {
    piVar4 = (int *)FUN_0c5a2048();
    if (*piVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cc3969c,0x2cc39260,uVar1,uVar10,uVar13,uVar12);
      iVar3 = *(int *)(param_1 + 0x48);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cc39340,0x2cc39260,iVar3,uVar10,uVar13);
      }
      else {
        iVar3 = FUN_0c565518(iVar3,uVar1);
        uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if (iVar3 < 0) {
          uVar10 = *(undefined4 *)(param_1 + 0x48);
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          FUN_0ca4ef40(3,0,0x2cc39354,0x2cc39260,iVar3,uVar10,uVar6);
          uVar13 = CONCAT44(uVar9,uVar6);
        }
        else {
          *(undefined1 *)(param_1 + 0x4c) = 0;
        }
      }
    }
  }
  uVar8 = *(uint *)(param_1 + 0x18c);
  uVar9 = *(undefined4 *)(param_1 + 0x188);
  FUN_0ca4ef40(6,0,0x2cc39500,0x2cc39260,uVar8,uVar10,uVar13,uVar12);
  if (uVar8 < 0x1c) {
    if (uVar8 < 0x1a) {
      if (uVar8 < 0x18) {
        uVar7 = uVar8;
        if (uVar8 != 0) {
          uVar7 = 1;
        }
      }
      else {
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 3;
    }
  }
  else {
    uVar7 = 4;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar9;
  *(uint *)(param_1 + 0x68) = uVar8;
  *(char *)(param_1 + 100) = (char)uVar7;
  cVar2 = *(char *)(param_1 + 0x58);
  FUN_0c5bd258(param_1 + 0x58,param_2);
  if (*(char *)(param_1 + 0x78) == '\x01') {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + 1;
    if (*(int *)(param_1 + 0x1b8) == 0 && *(int *)(param_1 + 0x1bc) == 0) {
      aiStack_28[0] = 0;
      aiStack_28[1] = 0;
      aiStack_28[2] = 0;
      aiStack_28[3] = 0;
      FUN_0ca61a5c(1,aiStack_28);
      *(int *)(param_1 + 0x1b8) = aiStack_28[0];
      *(int *)(param_1 + 0x1bc) = aiStack_28[0] >> 0x1f;
    }
    *(uint *)(param_1 + 0x1c4) = (uint)*(byte *)(param_1 + 0xb0) * 0x14;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0xa8);
  }
  FUN_0c5bdf00(param_1,0,param_1 + 0x70);
  FUN_0c5bdf00(param_1,2,param_1 + 0x70);
  FUN_0ca4ef40(6,0,0x2cc396b4,0x2cc39260);
  if ((*(int *)(param_1 + 0x2c) << 0x1e < 0) && (*(char *)(param_1 + 0x78) == '\x01')) {
    piVar4 = (int *)FUN_0c5a2048();
    if (*piVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260);
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
      FUN_0c54f124(param_1,0x2cdbc30c,0,0);
    }
  }
  if (cVar2 != *(char *)(param_1 + 0x58)) {
    FUN_0ca4ef40(6,0,0x2cc39608,0x2cc39260,*(undefined4 *)(param_1 + 0x5c),cVar2,
                 *(char *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x1a4),
                 *(undefined4 *)(param_1 + 0x1a8));
    FUN_0c5bd1cc(param_1 + 0x58);
    if ((int)(uint)(*(int *)(param_1 + 0x198) == 0) <= *(int *)(param_1 + 0x19c)) {
      *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
    }
  }
  return;
}


