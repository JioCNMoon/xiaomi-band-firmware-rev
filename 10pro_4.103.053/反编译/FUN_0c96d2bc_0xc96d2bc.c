// FUN_0c96d2bc @ 0xc96d2bc  (thumb)

void FUN_0c96d2bc(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar8 = *(int *)(param_1 + 0x24);
  cVar1 = *(char *)(param_1 + 0x58);
  if (*(char *)(iVar8 + 0x9e) == '\0') {
    if (cVar1 != '\0') {
      if (*(char *)(*(int *)(param_1 + 0x28) + 8) == '\0') {
        uVar7 = 0;
        bVar3 = 0;
      }
      else {
        uVar6 = 0;
        uVar7 = 0;
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x48) + uVar6 * 4);
          uVar6 = uVar6 + 1;
          *(byte *)(iVar4 + 0xaf) = *(byte *)(iVar4 + 0xaf) | 1;
          bVar3 = *(byte *)(*(int *)(param_1 + 0x28) + 8);
          uVar7 = uVar7 | **(uint **)(iVar4 + 0x28);
        } while ((uVar6 & 0xff) < (uint)bVar3);
      }
      uVar6 = 0;
      *(byte *)(iVar8 + 0x9e) = bVar3;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x28) + 8);
      *(byte *)(iVar8 + 0x9f) = *(byte *)(iVar8 + 0x9f) & 0xef;
      *(undefined1 *)(iVar8 + 0x9d) = uVar2;
      *(undefined4 *)(iVar8 + 0x78) = *(undefined4 *)(param_1 + 0x54);
      *(undefined1 *)(iVar8 + 0x9c) = 0;
      (*(code *)**(undefined4 **)(*(int *)(iVar8 + 0x70) + 8))
                (*(undefined4 *)(*(int *)(iVar8 + 0x70) + 4),1);
      FUN_0c96f18c();
      if (*(char *)(*(int *)(param_1 + 0x28) + 8) == '\0') {
        sVar5 = 0;
      }
      else {
        sVar5 = 0;
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x48) + uVar6 * 4);
          uVar6 = uVar6 + 1;
          fVar10 = 1e+06 / (float)*(uint *)(iVar4 + 0x80);
          FUN_0c96e39c(**(undefined4 **)(iVar4 + 0x28),(uint)(0.0 < fVar10) * (int)fVar10 & 0xffff);
          sVar5 = (ushort)*(byte *)(*(int *)(iVar4 + 0x28) + (uint)*(byte *)(iVar8 + 0x9c) + 9) *
                  (short)(*(uint *)(iVar4 + 0x8c) / *(uint *)(iVar4 + 0x80)) + sVar5;
        } while ((uVar6 & 0xff) < (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8));
      }
      *(uint *)(iVar8 + 0x7c) = uVar7;
      *(short *)(iVar8 + 0x9a) = sVar5;
      FUN_0c96fc70();
      FUN_0c9700a8(*(undefined2 *)(iVar8 + 0x9a));
      FUN_0c96f5fc();
      FUN_0c96f030();
      if (*(char *)(*(int *)(param_1 + 0x28) + 8) != '\0') {
        uVar7 = 0;
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x48) + uVar7 * 4);
          uVar7 = uVar7 + 1;
          uVar2 = FUN_0c96cfbc(iVar4);
          *(undefined1 *)(iVar4 + 0xaa) = uVar2;
          *(undefined1 *)(iVar4 + 0xab) = 0xff;
          *(byte *)(iVar4 + 0xaf) = *(byte *)(iVar4 + 0xaf) & 0xbf;
          FUN_0c96b5e0(iVar8,*(int *)(iVar4 + 0x28),
                       *(undefined1 *)((uint)*(byte *)(iVar8 + 0x9c) + *(int *)(iVar4 + 0x28) + 8));
        } while ((uVar7 & 0xff) < (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8));
      }
      FUN_0c96f434(*(undefined4 *)(iVar8 + 0x7c));
      (**(code **)(*(int *)(*(int *)(iVar8 + 0x70) + 8) + 0x18))
                (*(undefined4 *)(*(int *)(iVar8 + 0x70) + 4),1);
      FUN_0c96fc70();
      if (*(char *)(*(int *)(param_1 + 0x28) + 8) != '\0') {
        uVar7 = 0;
        do {
          FUN_0c971ae8(*(undefined4 *)(*(int *)(param_1 + 0x48) + uVar7 * 4));
          uVar7 = uVar7 + 1;
        } while ((uVar7 & 0xff) < (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8));
      }
      FUN_0c96fd24();
      *(undefined1 *)(param_1 + 0x59) = 1;
      FUN_0c96b58c(0x2ccedf04,**(undefined1 **)(param_1 + 0x28),*(undefined4 *)(iVar8 + 0x7c),
                   *(undefined2 *)(iVar8 + 0x9a));
      FUN_0ca61a5c(2,&uStack_38);
      iVar4 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar7 = iStack_30 / 1000;
      FUN_0c96e2c0(iVar8,uStack_38 * 0xf8040,uStack_38 * 1000000 + uVar7,
                   iStack_34 +
                   (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
                   (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                   (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                   ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar7));
      *(byte *)(iVar8 + 0x9f) = *(byte *)(iVar8 + 0x9f) & 0xf7;
      FUN_0ca6c144(0,iVar8 + 0x48,0xc96cac5,iVar8,(uint)(*(int *)(iVar8 + 0x78) << 2) / 100,0);
      return;
    }
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x28) + 8) != '\0') {
      uVar7 = 0;
      uVar9 = 0x2cc14078;
      if (cVar1 == '\0') {
        uVar9 = 0x2ccedef0;
      }
      do {
        iVar8 = *(int *)(*(int *)(param_1 + 0x48) + uVar7 * 4);
        *(undefined1 *)(iVar8 + 0xae) = *(undefined1 *)(iVar8 + 0xad);
        iVar8 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        FUN_0c96b58c(0x2ccedef4,uVar9,
                     *(undefined1 *)
                      (*(int *)(*(int *)(*(int *)(param_1 + 0x48) + iVar8) + 0x28) + 10));
      } while ((uVar7 & 0xff) < (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8));
    }
    *(bool *)(param_1 + 0x59) = cVar1 == '\x01';
  }
  return;
}


