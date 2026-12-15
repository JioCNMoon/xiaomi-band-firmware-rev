// FUN_0ca64ea0 @ 0xca64ea0  (thumb)

int * FUN_0ca64ea0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *unaff_r6;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  ushort uStack_9c;
  ushort uStack_7c;
  int iStack_74;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  ushort uStack_4c;
  undefined2 uStack_4a;
  ushort uStack_48;
  ushort uStack_46;
  int iStack_2c;
  
  if (param_1 != 0) {
    FUN_0ca3f478();
    piVar1 = (int *)FUN_0ca3f504(param_1);
    if (piVar1 != (int *)0x0) {
      FUN_0ca3f48c();
      return piVar1;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 2;
    FUN_0ca3f48c();
    return (int *)0x0;
  }
  iVar3 = param_1;
  uVar10 = FUN_0ca3dfe4(0x2ccfc65c,0x3d);
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  *unaff_r6 = iVar3;
  unaff_r6[1] = param_4;
  unaff_r6[2] = 0;
  unaff_r6[3] = (int)unaff_r6;
  iStack_2c = param_1;
  if (((int)uVar10 != 0) && (iVar4 != 0)) {
    FUN_0ca3f478();
    iVar3 = FUN_0ca3f504(iVar4);
    if (iVar3 != 0) {
      FUN_0ca3f48c();
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x11;
      return (int *)0x0;
    }
    iVar3 = FUN_0ca3eed0((int)uVar10,&iStack_d8);
    if (iVar3 == 0) {
      unaff_r6 = (int *)FUN_0ca58054(0xa4);
      if (unaff_r6 == (int *)0x0) {
        iVar3 = 0xc;
        goto LAB_0ca3fc02;
      }
      FUN_0ca4ecfc(unaff_r6 + 1,iVar4,0x60);
      iVar3 = FUN_0ca3efb0(&iStack_d8,0);
      if (iVar3 == 0) {
        FUN_0ca3f978(&uStack_e0,&uStack_dc);
        iVar3 = FUN_0ca3e46c(unaff_r6,&iStack_d8,uStack_e0,uStack_dc);
        if (iVar3 == 0) {
          iVar9 = iStack_74 + (uint)uStack_46 * 0x28;
          uVar8 = *(undefined4 *)(iVar9 + 0x14);
          iVar4 = FUN_0ca57fd4(uVar8);
          if (iVar4 == 0) {
            iVar3 = -0xc;
          }
          else {
            iVar3 = FUN_0ca3f3f4(&iStack_d8,iVar4,uVar8,*(undefined4 *)(iVar9 + 0x10),
                                 *(undefined4 *)(iVar9 + 0x10),0);
            if (iVar3 < 0) {
              FUN_0ca57f88(iVar4);
            }
            else {
              uVar6 = *(uint *)(iVar9 + 0x14) >> 4;
              if (uVar6 != 0) {
                uVar7 = 0;
                iVar3 = iVar4;
                do {
                  uVar5 = (uint)*(ushort *)(iVar3 + 0xe);
                  if ((uVar5 != 0) && (uVar5 < uStack_7c)) {
                    *(int *)(iVar3 + 4) =
                         *(int *)(iVar3 + 4) + *(int *)(iStack_74 + uVar5 * 0x28 + 0xc);
                    uVar6 = *(uint *)(iVar9 + 0x14) >> 4;
                  }
                  uVar7 = uVar7 + 1;
                  iVar3 = iVar3 + 0x10;
                } while (uVar7 < uVar6);
              }
              iVar3 = FUN_0ca3f7b4(unaff_r6,&iStack_d8,iVar9,iVar4);
              FUN_0ca57f88(iVar4);
              if (iVar3 == 0) {
                unaff_r6[0x1d] = iStack_d8;
                unaff_r6[0x1e] = iStack_d4;
                unaff_r6[0x21] = iStack_cc;
                unaff_r6[0x20] = iStack_d0;
                if ((uStack_9c & 0xfffd) != 1) goto LAB_0ca3fbc8;
                goto LAB_0ca3fc3a;
              }
            }
          }
        }
        FUN_0ca3fa30(&iStack_d8);
        FUN_0ca3ee74(unaff_r6);
      }
      FUN_0ca57f88(unaff_r6);
    }
    iVar3 = -iVar3;
LAB_0ca3fc02:
    FUN_0ca3f9b4(&iStack_d8);
    FUN_0ca3f48c();
    piVar1 = (int *)FUN_0ca40254();
    *piVar1 = iVar3;
    return (int *)0x0;
  }
  FUN_0ca3dfe4(0x2ccfc688,0x12d,0);
LAB_0ca3fc3a:
  iVar4 = 0;
  iVar3 = iVar4;
  puVar2 = puStack_50;
  if (uStack_48 != 0) {
    do {
      (*(code *)*puVar2)();
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < (int)(uint)uStack_48);
  }
  puVar2 = puStack_58;
  if (uStack_4c != 0) {
    do {
      (*(code *)*puVar2)();
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar4 < (int)(uint)uStack_4c);
  }
  unaff_r6[0x25] = (int)puStack_58;
  *(ushort *)(unaff_r6 + 0x26) = uStack_4c;
  unaff_r6[0x27] = iStack_54;
  *(undefined2 *)(unaff_r6 + 0x28) = uStack_4a;
LAB_0ca3fbc8:
  FUN_0ca3f4a0(unaff_r6);
  FUN_0ca3f9b4(&iStack_d8);
  FUN_0ca3f48c();
  return unaff_r6;
}


