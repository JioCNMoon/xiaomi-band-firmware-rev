// FUN_0c9f427c @ 0xc9f427c  (thumb)

uint FUN_0c9f427c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  int iStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  uStack_40 = *(undefined8 *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(iVar6 + 0x84);
  iVar10 = iVar6 + 4;
  uVar1 = FUN_0ca46938(iVar10,0x80,0x2ccf7860,iVar7);
  uVar2 = FUN_0ca1f7a0(iVar10,uVar1,param_2,param_3,&uStack_40);
  uVar1 = FUN_0c9f3fd4(*(undefined4 *)(iVar6 + 0x84));
  piVar8 = *(int **)(iVar7 * 0x100 + 0x200ee2f4);
  uVar9 = uVar2;
  if ((piVar8 != (int *)0x0) && (iStack_44 = param_2, uVar2 < param_3)) {
    do {
      iVar7 = piVar8[-10];
      iStack_44 = iStack_44 + uVar2;
      param_3 = param_3 - uVar2;
      iVar5 = piVar8[7];
      uVar2 = piVar8[6];
      if (iVar7 != 0) {
        FUN_0ca61c8c(&uStack_38);
        uVar11 = uStack_38 - piVar8[2];
        iVar4 = (iStack_34 - piVar8[3]) - (uint)(uStack_38 < (uint)piVar8[2]);
        if (iStack_30 < piVar8[4]) {
          bVar12 = uVar11 == 0;
          uVar11 = uVar11 - 1;
          iVar4 = iVar4 - (uint)bVar12;
        }
        if (iVar4 < 0) {
          uVar11 = 0;
          iVar4 = 0;
        }
        bVar12 = CARRY4(uVar11,uVar2);
        uVar2 = uVar11 + uVar2;
        iVar7 = piVar8[-10];
        iVar5 = iVar5 + iVar4 + (uint)bVar12;
      }
      uVar3 = FUN_0ca46938(iVar10,0x80,0x2ccf78a0,piVar8 + -0x24,
                           *(undefined4 *)((char)piVar8[-0xb] * 4 + 0x2ce258a8),iVar7,uVar2,iVar5);
      uVar2 = FUN_0ca1f7a0(iVar10,uVar3,iStack_44,param_3,&uStack_40);
      piVar8 = (int *)*piVar8;
      uVar9 = uVar9 + uVar2;
    } while ((piVar8 != (int *)0x0) && (uVar9 < param_3));
  }
  FUN_0c9f3ffc(*(undefined4 *)(iVar6 + 0x84),uVar1);
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 + uVar9;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uVar9);
  return uVar9;
}


