// FUN_0c8f0328 @ 0xc8f0328  (thumb)

undefined8 * FUN_0c8f0328(int *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int iStack_138;
  uint uStack_134;
  int aiStack_128 [2];
  uint uStack_120;
  
  iVar3 = FUN_0c8fc9c4();
  FUN_0ca4ef40(3,0,0x2ccd1f4c,0x2ccd1a58,0x2ce03488,iVar3);
  if (param_1[3] == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1f88,0x2ccd1a58,0x2ce03488,iVar3);
  }
  else {
    uVar9 = param_1[4];
    if (uVar9 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd1fb0,0x2ccd1a58,0x2ce03488,iVar3);
    }
    else if (uVar9 < 0x100001) {
      if (uVar9 < (uint)param_1[3]) {
        FUN_0ca4ef40(3,0,0x2ccd2010,0x2ccd1a58,0x2ce03488,iVar3);
      }
      else if ((short)param_1[5] == 0) {
        FUN_0ca4ef40(3,0,0x2ccd2044,0x2ccd1a58,0x2ce03488,iVar3);
      }
      else if (*param_1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccd2070,0x2ccd1a58,0x2ce03488,iVar3);
      }
      else if (param_1[1] == 0) {
        FUN_0ca4ef40(3,0,0x2ccd2098,0x2ccd1a58,0x2ce03488,iVar3);
      }
      else {
        uVar2 = func_0x0c5975d8();
        uVar9 = (uint)uVar2;
        if (uVar9 == 0) {
          FUN_0ca4ef40(3,0,0x2ccd20c4,0x2ccd1a58,0x2ce03488,iVar3);
        }
        else {
          bVar14 = *(char *)(*param_1 + (uint)uVar2 + -1) != '/';
          if (bVar14) {
            uVar9 = uVar9 + 1 & 0xffff;
          }
          uVar4 = func_0x0c5975d8(param_1[1]);
          if ((uVar4 & 0xffff) == 0) {
            FUN_0ca4ef40(3,0,0x2ccd20ec,0x2ccd1a58,0x2ce03488,iVar3);
          }
          else {
            iVar10 = *param_1;
            iVar11 = param_1[2];
            iVar5 = FUN_0ca29d0c(iVar10,aiStack_128);
            if (iVar5 < 0) {
              puVar7 = (undefined4 *)FUN_0ca40254();
              iVar3 = iVar11;
              FUN_0ca4ef40(3,0,0x2ccd1d88,0x2ccd1a58,0x2ce03478,iVar11,*puVar7);
              iVar5 = FUN_0ca27f7c(iVar10,0x1ed);
              if (iVar5 < 0) {
                puVar7 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2ccd1dc0,0x2ccd1a58,0x2ce03478,iVar11,*puVar7);
                return (undefined8 *)0x0;
              }
            }
            else if ((uStack_120 & 0xf000) != 0x4000) {
              FUN_0ca4ef40(3,0,0x2ccd1de8,0x2ccd1a58,0x2ce03478,iVar11);
              return (undefined8 *)0x0;
            }
            puVar6 = (undefined8 *)ps_record_2(1,0x58);
            if (puVar6 == (undefined8 *)0x0) {
              FUN_0ca4ef40(3,0,0x2ccd2118,0x2ccd1a58,0x2ce03488,iVar3);
            }
            else {
              FUN_0c8fc9c4();
              iVar3 = func_0x0c5975d8();
              uVar12 = uVar9 + 0x1c + (uVar4 & 0xffff) + iVar3;
              uVar13 = uVar12 & 0xffff;
              if (param_1[2] == 0) {
                iStack_138 = 1;
                uStack_134 = 0;
              }
              else {
                uVar2 = func_0x0c5975d8();
                uStack_134 = (uint)uVar2;
                iStack_138 = uStack_134 + 1;
              }
              iVar5 = uVar9 + 1;
              iVar10 = (uVar4 & 0xffff) + 1;
              iVar3 = FUN_0ca57fd4(param_1[3] + iVar5 + iVar10 + iStack_138 + uVar13 * 4);
              *(int *)(puVar6 + 5) = iVar3;
              if (iVar3 != 0) {
                iVar11 = *param_1;
                *puVar6 = 5;
                *(int *)(puVar6 + 2) = iVar3;
                FUN_0ca46938(iVar3,iVar5,0x2cbe8de4,iVar11);
                if (bVar14) {
                  *(undefined1 *)(*(int *)(puVar6 + 2) + uVar9 + -1) = 0x2f;
                  *(undefined1 *)(*(int *)(puVar6 + 2) + uVar9) = 0;
                }
                iVar3 = iVar3 + iVar5;
                iVar5 = param_1[1];
                *(int *)((int)puVar6 + 0x14) = iVar3;
                FUN_0ca46938(iVar3,iVar10,0x2cbe8de4,iVar5);
                iVar3 = iVar3 + iVar10;
                if (uStack_134 != 0) {
                  iVar5 = param_1[2];
                  *(int *)(puVar6 + 3) = iVar3;
                  FUN_0ca46938(iVar3,iStack_138,0x2cbe8de4,iVar5);
                  iVar3 = iVar3 + uStack_134 + 1;
                }
                iVar5 = iVar3 + uVar13 * 2;
                *(int *)((int)puVar6 + 0x34) = iVar5;
                iVar5 = iVar5 + uVar13;
                *(int *)(puVar6 + 7) = iVar5;
                *(uint *)((int)puVar6 + 0x3c) = iVar5 + uVar13;
                iVar5 = param_1[4];
                *(short *)((int)puVar6 + 0x4a) = (short)uVar9;
                *(int *)(puVar6 + 4) = iVar5;
                sVar1 = (short)uVar12;
                *(int *)((int)puVar6 + 0x1c) = param_1[3];
                *(short *)((int)puVar6 + 0x24) = (short)param_1[5];
                *(undefined1 *)((int)puVar6 + 0x26) = *(undefined1 *)((int)param_1 + 0x16);
                *(uint *)(puVar6 + 6) = iVar3 + uVar13;
                *(short *)((int)puVar6 + 0x4c) = (short)uVar4;
                *(int *)((int)puVar6 + 0x2c) = iVar3;
                *(short *)(puVar6 + 9) = sVar1;
                *(short *)((int)puVar6 + 0x4e) = sVar1 - (short)uVar9;
                FUN_0ca46938(iVar3,uVar13,0x2cbe8de4,*(undefined4 *)(puVar6 + 2));
                FUN_0ca46938(*(undefined4 *)((int)puVar6 + 0x34),uVar13,0x2cbe8de4,
                             *(undefined4 *)(puVar6 + 2));
                if ((*(char *)((int)puVar6 + 0x26) == '\0') &&
                   (iVar3 = FUN_0c8efd84(puVar6,*(undefined4 *)(puVar6 + 8),0,
                                         *(undefined4 *)(puVar6 + 2)), iVar3 == 0)) {
                  iVar10 = *(int *)((int)puVar6 + 0x2c);
                  uVar2 = *(ushort *)((int)puVar6 + 0x4a);
                  FUN_0c8fc9c4();
                  iVar5 = func_0x0c5975d8();
                  aiStack_128[0] = iVar3;
                  uVar8 = FUN_0ca48634(iVar5 + (uint)*(ushort *)((int)puVar6 + 0x4c) + (uint)uVar2 +
                                               2 + iVar10,aiStack_128,10);
                  *(undefined4 *)(puVar6 + 1) = uVar8;
                  *(undefined4 *)((int)puVar6 + 0xc) = 0;
                }
                *(undefined1 *)((int)puVar6 + 0x54) = 1;
                if (cRam201184b8 != '\0') {
                  return puVar6;
                }
                iVar3 = FUN_0c54c588(0x2cbcb8ec,aiStack_128,0x2cbc8b20);
                if (iVar3 < 0) {
                  FUN_0ca4ef40(3,0,0x2ccd2188,0x2ccd1a58,0x2ce03488,0x2cbcb8ec);
                  return puVar6;
                }
                FUN_0ca4ecfc(0x201184b8,aiStack_128,0xff);
                if (cRam201184b8 == '\0') {
                  FUN_0ca4ef40(4,0,0x2ccd21a4,0x2ccd1a58,0x2ce03488,0x2cbcb8ec);
                  return puVar6;
                }
                return puVar6;
              }
              FUN_0ca57f88(puVar6);
              FUN_0ca4ef40(3,0,0x2ccd2150,0x2ccd1a58,0x2ce03488);
            }
          }
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccd1fd8,0x2ccd1a58,0x2ce03488,0x100000);
    }
  }
  return (undefined8 *)0x0;
}


