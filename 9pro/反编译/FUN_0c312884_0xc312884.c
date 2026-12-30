// FUN_0c312884 @ 0xc312884  (thumb)

void FUN_0c312884(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
LAB_0c31288e:
  iVar5 = *(int *)(param_1 + 0x60);
  if ((((iVar5 == 0) || (*(char *)(param_1 + 0x149) == '\0')) ||
      (iVar5 = FUN_0c310d88(param_1,*(undefined4 *)(iVar5 + 8),*(undefined1 *)(iVar5 + 0x16),
                            *(undefined2 *)(iVar5 + 0x14)), iVar5 != 0)) ||
     (iVar5 = FUN_0c310d30(param_1,0xc03), iVar5 != 0)) {
    return;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x60);
  if ((*(byte *)((int)puVar8 + 0x17) & 6) == 0) goto code_r0x0c3128cc;
  goto LAB_0c312934;
code_r0x0c3128cc:
  *(byte *)((int)puVar8 + 0x17) = *(byte *)((int)puVar8 + 0x17) | 2;
  iVar5 = *(int *)(param_1 + 0x60);
  uVar2 = *(ushort *)(iVar5 + 0x14);
  if (uVar2 < 0x2013) {
    if (0x200f < uVar2) {
      for (iVar6 = *(int *)(iVar5 + -4); iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
        if (*(short *)(iVar6 + 0x14) == 0x2041) {
          bVar1 = *(byte *)(*(int *)(iVar6 + 4) + 1);
LAB_0c312a1e:
          uVar7 = bVar1 & 1;
          goto LAB_0c312a22;
        }
        if (*(short *)(iVar6 + 0x14) == 0x200b) {
          bVar1 = *(byte *)(*(int *)(iVar6 + 4) + 7);
          goto LAB_0c312a1e;
        }
      }
      uVar7 = *(uint *)(param_1 + 0x8c) & 0x10000;
LAB_0c312a22:
      if (uVar7 != 0) {
        FUN_0c310fe8(param_1,iVar5);
      }
      for (iVar6 = *(int *)(iVar5 + -4); iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
        if (*(short *)(iVar6 + 0x14) == 0x2006) {
          if (*(char *)(*(int *)(iVar6 + 4) + 0xe) == '\0') goto LAB_0c312a64;
          goto LAB_0c312a5c;
        }
      }
      if (*(int *)(param_1 + 0x8c) << 0xd < 0) {
LAB_0c312a5c:
        FUN_0c3110c4(param_1,iVar5);
      }
LAB_0c312a64:
      FUN_0c312658(param_1,1,iVar5);
      FUN_0c311144(param_1,1,iVar5);
    }
  }
  else if (uVar2 == 0x202d) {
    for (iVar6 = *(int *)(iVar5 + -4); iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      if (*(short *)(iVar6 + 0x14) == 0x202d) {
        uVar7 = (uint)**(byte **)(iVar6 + 4);
        goto LAB_0c31291e;
      }
    }
    uVar7 = (uint)(*(int *)(param_1 + 0x8c) << 0x17) >> 0x1f;
LAB_0c31291e:
    if (**(byte **)(iVar5 + 4) == uVar7) {
      *(byte *)(iVar5 + 0x17) = *(byte *)(iVar5 + 0x17) | 8;
    }
    else {
      FUN_0c310fe8(param_1,iVar5);
      FUN_0c3110c4(param_1,iVar5);
      FUN_0c312658(param_1,0,iVar5);
      FUN_0c311144(param_1,0,iVar5);
      for (iVar6 = *(int *)(iVar5 + -4); iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
        if (*(ushort *)(iVar6 + 0x14) - 0x2044 < 2) {
          if (*(ushort *)(iVar6 + 0x14) != 0x2045) {
            uVar4 = FUN_0c071170(0x10);
            func_0x0c4349f0(uVar4,*(undefined4 *)(iVar6 + 4),0x10);
            uVar9 = *(undefined4 *)(iVar6 + 8);
            *(byte *)(iVar6 + 0x17) = *(byte *)(iVar6 + 0x17) | 4;
            *(undefined4 *)(iVar6 + 8) = 0;
            FUN_0c310fb4(param_1,4,0,iVar5,0x8822045,iVar5);
            FUN_0c310fb4(param_1,0,uVar4,uVar9,0xa7942044,0);
          }
          break;
        }
      }
    }
  }
  if (*(undefined4 **)(param_1 + 0x60) == puVar8) {
LAB_0c312934:
    *(undefined4 *)(param_1 + 0x60) = puVar8[-2];
    puVar3 = (undefined1 *)FUN_0c071170(4);
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(puVar8 + 5);
    uVar4 = FUN_0c4288ec(uRam200d4e84,2000,1,&UNK_0c393891,puVar3,1);
    *puVar8 = uVar4;
    FUN_0c30f4f0(param_1,puVar8);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto LAB_0c31288e;
}


