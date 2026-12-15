// FUN_0ca3faa0 @ 0xca3faa0  (thumb)

int FUN_0ca3faa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r6;
  int iVar9;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ushort uStack_8c;
  ushort uStack_6c;
  int iStack_64;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  ushort uStack_3c;
  undefined2 uStack_3a;
  ushort uStack_38;
  ushort uStack_36;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfc688,0x12d,0);
LAB_0ca3fc3a:
    iVar1 = unaff_r4;
    puVar4 = puStack_40;
    if (uStack_38 != 0) {
      do {
        (*(code *)*puVar4)();
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar1 < (int)(uint)uStack_38);
    }
    puVar4 = puStack_48;
    if (uStack_3c != 0) {
      do {
        (*(code *)*puVar4)();
        unaff_r4 = unaff_r4 + 1;
        puVar4 = puVar4 + 1;
      } while (unaff_r4 < (int)(uint)uStack_3c);
    }
    *(undefined4 **)(unaff_r6 + 0x94) = puStack_48;
    *(ushort *)(unaff_r6 + 0x98) = uStack_3c;
    *(undefined4 *)(unaff_r6 + 0x9c) = uStack_44;
    *(undefined2 *)(unaff_r6 + 0xa0) = uStack_3a;
LAB_0ca3fbc8:
    FUN_0ca3f4a0(unaff_r6);
    FUN_0ca3f9b4(&uStack_c8);
    FUN_0ca3f48c();
    return unaff_r6;
  }
  FUN_0ca3f478();
  iVar1 = FUN_0ca3f504(param_2);
  if (iVar1 != 0) {
    FUN_0ca3f48c();
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x11;
    return 0;
  }
  iVar1 = FUN_0ca3eed0(param_1,&uStack_c8);
  if (iVar1 == 0) {
    unaff_r6 = FUN_0ca58054(0xa4);
    if (unaff_r6 == 0) {
      iVar1 = 0xc;
      goto LAB_0ca3fc02;
    }
    FUN_0ca4ecfc(unaff_r6 + 4,param_2,0x60);
    iVar1 = FUN_0ca3efb0(&uStack_c8,0);
    if (iVar1 == 0) {
      FUN_0ca3f978(&uStack_d0,&uStack_cc);
      iVar1 = FUN_0ca3e46c(unaff_r6,&uStack_c8,uStack_d0,uStack_cc);
      if (iVar1 == 0) {
        iVar9 = iStack_64 + (uint)uStack_36 * 0x28;
        uVar8 = *(undefined4 *)(iVar9 + 0x14);
        iVar2 = FUN_0ca57fd4(uVar8);
        if (iVar2 == 0) {
          iVar1 = -0xc;
        }
        else {
          iVar1 = FUN_0ca3f3f4(&uStack_c8,iVar2,uVar8,*(undefined4 *)(iVar9 + 0x10),
                               *(undefined4 *)(iVar9 + 0x10),0);
          if (iVar1 < 0) {
            FUN_0ca57f88(iVar2);
          }
          else {
            uVar6 = *(uint *)(iVar9 + 0x14) >> 4;
            if (uVar6 != 0) {
              uVar7 = 0;
              iVar1 = iVar2;
              do {
                uVar5 = (uint)*(ushort *)(iVar1 + 0xe);
                if ((uVar5 != 0) && (uVar5 < uStack_6c)) {
                  *(int *)(iVar1 + 4) =
                       *(int *)(iVar1 + 4) + *(int *)(iStack_64 + uVar5 * 0x28 + 0xc);
                  uVar6 = *(uint *)(iVar9 + 0x14) >> 4;
                }
                uVar7 = uVar7 + 1;
                iVar1 = iVar1 + 0x10;
              } while (uVar7 < uVar6);
            }
            iVar1 = FUN_0ca3f7b4(unaff_r6,&uStack_c8,iVar9,iVar2);
            FUN_0ca57f88(iVar2);
            if (iVar1 == 0) {
              *(undefined4 *)(unaff_r6 + 0x74) = uStack_c8;
              *(undefined4 *)(unaff_r6 + 0x78) = uStack_c4;
              *(undefined4 *)(unaff_r6 + 0x84) = uStack_bc;
              *(undefined4 *)(unaff_r6 + 0x80) = uStack_c0;
              unaff_r4 = 0;
              if ((uStack_8c & 0xfffd) != 1) goto LAB_0ca3fbc8;
              goto LAB_0ca3fc3a;
            }
          }
        }
      }
      FUN_0ca3fa30(&uStack_c8);
      FUN_0ca3ee74(unaff_r6);
    }
    FUN_0ca57f88(unaff_r6);
  }
  iVar1 = -iVar1;
LAB_0ca3fc02:
  FUN_0ca3f9b4(&uStack_c8);
  FUN_0ca3f48c();
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar1;
  return 0;
}


