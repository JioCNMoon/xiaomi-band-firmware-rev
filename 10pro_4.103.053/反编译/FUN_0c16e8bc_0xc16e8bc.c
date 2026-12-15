// FUN_0c16e8bc @ 0xc16e8bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c16e8bc(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined2 unaff_r10;
  int iVar12;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 < 0x20) {
    *(undefined2 *)(param_2 + 2) = 0;
    param_2[1] = 0;
    *(undefined4 *)((int)param_2 + 10) = 0;
    *(undefined1 *)((int)param_2 + 0xe) = 0;
    return 1;
  }
  piVar9 = *(int **)(param_1 + 0x18);
  if (*piVar9 != 0x5f5f4654) {
    iVar2 = 0x2cd85ef8;
    FUN_0c175ce8(3,0x2cbdf3d8,0xd8,0x2cd85ef8,0x2cbda72c,0x2cbdf3b0,0x2cbdf398);
    FUN_0c173b98();
    *(undefined2 *)(iVar2 + 8) = unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar10 = piVar9[0xd];
  uStack_44 = piVar9[10];
  iVar2 = *(int *)(iVar10 + 0x24);
  if (iVar2 == 0) {
LAB_0c16e910:
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar7 = *(undefined4 *)(iVar10 + 0x1c);
    uStack_48 = param_3;
    iVar2 = FUN_0c171bc0(uVar7,&uStack_48,piVar9);
    if (iVar2 == 0) {
      FUN_0c175ce8(3,0x2cbdf3d8,0xf0,0x2cd85ef8,0x2cbdf438,param_3);
      return 0;
    }
    iVar6 = FUN_0c171ddc();
    uVar3 = *(undefined4 *)(iVar6 + 0xc);
    uVar4 = *(undefined4 *)(iVar6 + 0x10);
    uVar8 = *(undefined4 *)(iVar6 + 0x14);
    *param_2 = *(undefined4 *)(iVar6 + 8);
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar8;
    uVar3 = *(undefined4 *)(iVar6 + 0x1c);
    param_2[4] = *(undefined4 *)(iVar6 + 0x18);
    param_2[5] = uVar3;
    if (*(int *)(iVar10 + 0x24) != 0) {
      uVar5 = piVar9[10];
      iVar12 = *(int *)(iVar10 + 0x24) +
               (((param_3 ^ 0x811c9dc5) * 0x1000193 ^ uVar5) * 0x1000193 & 0xff) * 0x44;
      bVar1 = *(char *)(iVar12 + 0x40) == '\0';
      uVar11 = (uint)bVar1;
      iVar10 = iVar12 + uVar11 * 0x20;
      *(uint *)(iVar12 + uVar11 * 0x20) = param_3;
      *(uint *)(iVar10 + 4) = uVar5;
      uVar3 = *(undefined4 *)(iVar6 + 0xc);
      uVar4 = *(undefined4 *)(iVar6 + 0x10);
      uVar8 = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar10 + 0xc) = uVar3;
      *(undefined4 *)(iVar10 + 0x10) = uVar4;
      *(undefined4 *)(iVar10 + 0x14) = uVar8;
      uVar3 = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar10 + 0x1c) = uVar3;
      *(undefined4 *)(iVar10 + 0x1c) = 0;
      *(bool *)(iVar12 + 0x40) = bVar1;
    }
    FUN_0c171b68(uVar7,iVar2,0);
  }
  else {
    uVar5 = ((param_3 ^ 0x811c9dc5) * 0x1000193 ^ uStack_44) * 0x1000193 & 0xff;
    iVar6 = iVar2 + uVar5 * 0x44;
    if ((param_3 == *(uint *)(iVar2 + uVar5 * 0x44)) && (uStack_44 == *(uint *)(iVar6 + 4))) {
      iVar2 = 0;
    }
    else {
      if ((param_3 != *(uint *)(iVar6 + 0x20)) || (uStack_44 != *(uint *)(iVar6 + 0x24)))
      goto LAB_0c16e910;
      iVar2 = 1;
    }
    iVar10 = iVar6 + iVar2 * 0x20;
    *(char *)(iVar6 + 0x40) = (char)iVar2;
    uVar7 = *(undefined4 *)(iVar10 + 0xc);
    uVar3 = *(undefined4 *)(iVar10 + 0x10);
    uVar4 = *(undefined4 *)(iVar10 + 0x14);
    *param_2 = *(undefined4 *)(iVar10 + 8);
    param_2[1] = uVar7;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    uVar7 = *(undefined4 *)(iVar10 + 0x1c);
    param_2[4] = *(undefined4 *)(iVar10 + 0x18);
    param_2[5] = uVar7;
  }
  if (((int)((uint)*(ushort *)(piVar9 + 0xb) << 0x1f) < 0) && (param_4 == 0)) {
    *(short *)(param_2 + 1) = *(short *)((int)param_2 + 6) + *(short *)((int)param_2 + 10);
  }
  param_2[5] = 0;
  return 1;
}


