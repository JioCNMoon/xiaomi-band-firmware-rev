// FUN_0ca2d300 @ 0xca2d300  (thumb)

int FUN_0ca2d300(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar5 = *(int *)(param_1 + 0x20);
  lVar8 = FUN_0ca3d7d8(*(undefined4 *)(iVar5 + 8));
  if (lVar8 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    return -*piVar3;
  }
  iVar4 = *(int *)(iVar5 + 8);
  *param_2 = 0x5941ff53;
  param_2[1] = 0xff;
  param_2[2] = *(undefined4 *)(iVar5 + 0x10);
  uVar6 = *(uint *)(iVar5 + 0x14) - *(uint *)(iVar4 + 0x1c);
  uVar1 = (uint)(*(uint *)(iVar5 + 0x14) < *(uint *)(iVar4 + 0x1c));
  iVar2 = -uVar1;
  uVar10 = CONCAT44(iVar2,uVar6);
  if (((int)(uint)(*(int *)(iVar4 + 0x20) == 0) <= *(int *)(iVar4 + 0x24)) &&
     (uVar9 = FUN_0ca9dcb8(), iVar4 = (int)((ulonglong)uVar9 >> 0x20), bVar7 = (uint)uVar9 < uVar6,
     uVar10 = CONCAT44(iVar2,uVar6),
     (int)((iVar4 + uVar1) - (uint)bVar7) < 0 !=
     (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 + uVar1,(uint)bVar7)))) {
    uVar10 = uVar9;
  }
  *(undefined8 *)(param_2 + 4) = uVar10;
  uVar10 = FUN_0ca9dcb8((int)lVar8,(int)((ulonglong)lVar8 >> 0x20),*(undefined4 *)(iVar5 + 0x10),0);
  *(undefined8 *)(param_2 + 6) = uVar10;
  *(undefined8 *)(param_2 + 8) = uVar10;
  return 0;
}


