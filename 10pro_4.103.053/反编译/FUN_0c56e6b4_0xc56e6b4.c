// FUN_0c56e6b4 @ 0xc56e6b4  (thumb)

void FUN_0c56e6b4(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 *puStack_7c;
  uint uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  if ((*(int *)(param_1 + 0x44) == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    iVar5 = FUN_0ca4efc4();
    if (iVar5 != 0) {
      FUN_0c9fbb04(4,0,0x2cc31ed8,&stack0xffffffdc);
    }
    return;
  }
  uStack_68 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_54,0);
  FUN_0c561948(&uStack_68,auStack_54);
  iVar6 = 0;
  uStack_6c = 0;
  iVar5 = (uint)(0x1d < iStack_50) + iStack_4c * 2;
  if (*(short *)(param_2 + 0x18) != 0) {
    do {
      iVar8 = *(int *)(param_2 + 0x1c);
      iVar10 = iVar6 * 0x10;
      uVar1 = *(undefined1 *)(iVar8 + iVar10);
      iVar9 = iVar8 + iVar6 * 0x10;
      iVar11 = iVar5;
      switch(uVar1) {
      case 1:
        uStack_74 = **(int **)(param_1 + 0x44) -
                    (uint)*(ushort *)((int)*(int **)(param_1 + 0x44) + (iVar5 + 8) * 2 + 4);
        break;
      case 2:
        uStack_74 = *(int *)(*(int *)(param_1 + 0x44) + 4) -
                    (uint)*(ushort *)(*(int *)(param_1 + 0x44) + (iVar5 + 0x38) * 2 + 4);
        break;
      case 3:
        uStack_74 = (uint)*(ushort *)(*(int *)(param_1 + 0x44) + 0x10) -
                    (uint)*(ushort *)(*(int *)(param_1 + 0x44) + (iVar5 + 0x68) * 2 + 4);
        break;
      case 4:
        uStack_74 = (uint)*(byte *)(*(int *)(param_1 + 0x44) + 0x12);
        iVar11 = iVar5 / 2;
        break;
      case 5:
        uStack_74 = *(int *)(*(int *)(param_1 + 0x44) + 0xc) -
                    (uint)*(ushort *)(*(int *)(param_1 + 0x44) + (iVar5 + 0xbc) * 2 + 4);
        break;
      case 6:
        uStack_74 = *(int *)(*(int *)(param_1 + 0x44) + 8) -
                    (uint)*(byte *)(*(int *)(param_1 + 0x44) + iVar5 + 0x14c);
        break;
      default:
        FUN_0ca4ef40(3,0,0x2cc31e70,0x2cc31c4c,uVar1);
        goto LAB_0c56e7ae;
      }
      FUN_0ca4ef40(6,0,0x2cc31e84,0x2cc31c4c,uVar1,*(undefined4 *)(iVar9 + 4));
      if ((*(char *)(iVar8 + iVar10) != '\x04') && (iVar11 < (int)(uint)*(ushort *)(iVar9 + 10))) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) - *(int *)(*(int *)(iVar9 + 0xc) + iVar11 * 4);
        *(undefined4 *)(*(int *)(iVar9 + 0xc) + iVar11 * 4) = 0;
      }
      if (*(uint *)(iVar9 + 4) < uStack_74) {
        FUN_0ca4ef40(4,0,0x2cc31e9c,0x2cc31c4c,*(undefined1 *)(iVar8 + iVar10),*(uint *)(iVar9 + 4),
                     uStack_74);
      }
      else {
        FUN_0c56e464(param_1,iVar5,*(undefined4 *)(param_1 + 0x44),*(int *)(param_2 + 0x1c) + iVar10
                     ,&uStack_6c);
      }
LAB_0c56e7ae:
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_2 + 0x18));
  }
  puStack_7c = &uStack_6c;
  uVar3 = FUN_0ca4fa14(0);
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar3;
  FUN_0c556db8(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x220);
  FUN_0c556500(param_1 + 0x20);
  uStack_58 = 0;
  uVar7 = (uint)uRam2ce0a79c;
  uStack_5c = 0xb;
  uVar12 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_5c,uVar7);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = uStack_68;
  if ((uint)uVar12 != uVar7) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc31e34,0x2cc31c4c,*puVar4);
    uVar3 = extraout_r1;
    uVar2 = uStack_68;
  }
  uStack_68._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uStack_68._0_4_ = (undefined4)uVar2;
  FUN_0c56ddf0(param_1,uVar3,(undefined4)uStack_68,uStack_68._4_4_,puStack_7c);
  uStack_68 = uVar2;
  return;
}


