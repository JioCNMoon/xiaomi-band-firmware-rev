// FUN_0c5bdf00 @ 0xc5bdf00  (thumb)

void FUN_0c5bdf00(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  
  if (*(char *)(param_3 + 8) == '\0') {
    if (4 < param_2) {
      uVar9 = FUN_0ca47fd4();
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      iVar8 = (int)uVar9;
      if ((*(char *)(iVar3 + 0x72) == '\0') || (uVar2 = (uint)*(byte *)(iVar3 + 0x71), uVar2 != 0))
      {
        return;
      }
      if (1 < *(byte *)(iVar8 + 0x58) - 1) {
        return;
      }
      uStack_70 = param_3;
      if ((*(char *)(iVar8 + 0x78) == '\x01') &&
         (uVar7 = *(uint *)(iVar8 + 0x5c), uStack_80 = uVar2, uStack_7c = uVar2, uStack_78 = uVar2,
         uStack_74 = uVar2, FUN_0ca61a5c(2,&uStack_80), uVar7 == uStack_80)) {
        uVar2 = *(uint *)(iVar8 + 0x54);
      }
      else {
        uVar2 = *(int *)(iVar8 + 0x54) + 1;
        *(uint *)(iVar8 + 0x54) = uVar2;
      }
      if (1 < uVar2) {
        if (*(int *)(iVar8 + 0x28) << 0x1d < 0) {
          FUN_0ca4ef40(6,0,0x2cc39630,0x2cc39260);
          *(undefined1 *)(iVar8 + 0x78) = 0;
          *(undefined1 *)(iVar8 + 0xb0) = 0;
          FUN_0c5bdf00(iVar8,2,iVar8 + 0x70);
          uVar2 = *(uint *)(iVar8 + 0x54);
        }
        if (4 < uVar2) {
          uStack_74 = uStack_70;
          uVar4 = *(undefined4 *)(iVar8 + 0x30);
          uVar5 = *(undefined4 *)(iVar8 + 0x2c);
          uVar2 = *(uint *)(iVar8 + 0x28);
          uStack_70 = param_2;
          FUN_0ca4ef40(6,0,0x2cc394a0,0x2cc39260,uVar2,uVar5,uVar4);
          uVar7 = *(uint *)(iVar8 + 0x30);
          if ((int)(uVar7 << 0x1f) < 0) {
            uVar6 = *(uint *)(iVar8 + 0x2c) & 1;
            if (uVar6 == 0) {
              FUN_0c54f0a8(iVar8,uRam2cdbc544,0,0,0);
              uVar2 = FUN_0c54f0a8(iVar8,uRam2cdbc548,0,0,0);
              if ((int)uVar2 < 0) {
                puVar1 = (undefined4 *)FUN_0ca40254();
                uVar5 = *puVar1;
                uVar6 = uVar2;
                FUN_0ca4ef40(3,0,0x2cc393d4,0x2cc39260,uVar2,uVar5,uVar4);
              }
              uVar7 = *(uint *)(iVar8 + 0x30);
              *(uint *)(iVar8 + 0x48) = uVar2;
              *(uint *)(iVar8 + 0x2c) = *(uint *)(iVar8 + 0x2c) | 1;
              *(undefined1 *)(iVar8 + 0x4c) = 1;
              uVar2 = uVar6;
            }
            *(uint *)(iVar8 + 0x30) = uVar7 & 0xfffffffe;
            FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260,uVar2,uVar5,uVar4);
            *(uint *)(iVar8 + 0x2c) = *(uint *)(iVar8 + 0x2c) & 0xfffffffd;
            FUN_0c54f124(iVar8,0x2cdbc30c,0);
            FUN_0ca4ef40(6,0,0x2cc394c0,0x2cc39260,*(undefined4 *)(iVar8 + 0x2c),
                         *(undefined4 *)(iVar8 + 0x30));
            uStack_80 = *(uint *)(iVar8 + 0x1a8);
            FUN_0ca4ef40(6,0,0x2cc394d8,0x2cc39260,*(undefined4 *)(iVar8 + 0x5c),
                         *(undefined1 *)(iVar8 + 0x58),0,*(undefined4 *)(iVar8 + 0x1a4));
          }
          return;
        }
      }
      return;
    }
    if (param_2 != 2) {
      return;
    }
  }
  iVar8 = *(int *)(param_1 + param_2 * 4 + 0x34);
  if (-1 < iVar8) {
    uVar7 = (uint)uRam2ce0a7f4;
    uVar2 = FUN_0c287554(iVar8,param_3,uVar7);
    if (uVar2 != uVar7) {
      FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc39534,0x2cc39260);
    }
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x20));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x1c));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x18));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x14));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x10));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0xc));
    FUN_0ca4ef40(6,0,0x2cc3955c,0x2cc39260);
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x34));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x30));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x2c));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x28));
    FUN_0ca9d35c(*(undefined4 *)(param_3 + 0x24));
    FUN_0ca4ef40(6,0,0x2cc395a4,0x2cc39260);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc39518,0x2cc39260);
  return;
}


