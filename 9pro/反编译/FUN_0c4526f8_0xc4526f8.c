//  @ 0xc4526f8  (thumb)

int FUN_0c4526f8(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  int *piVar8;
  uint uVar9;
  undefined4 in_stack_00000000;
  int *in_stack_00000004;
  ushort uStack_3e;
  int iStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uVar7;
  
  iVar2 = (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  piVar5 = *(int **)(iStack_3c + 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)func_0x0c08bec8(param_1,iStack_3c,in_stack_00000000);
    if (piVar5 == (int *)0x0) {
      return -1;
    }
    piVar8 = (int *)piVar5[1];
    iVar2 = *piVar8;
    func_0x0c08b380(iVar2,piVar5 + 2);
    func_0x0c08b380(iVar2 + 2,(int)piVar5 + 10);
    func_0x0c08b62c(iVar2 + 4,piVar5 + 4);
    uVar6 = *(ushort *)((int)piVar5 + 10);
    iVar2 = *piVar8;
    if (uVar6 == 0) {
LAB_0c4527a6:
      *(ushort *)(piVar5 + 0xf) = uVar6;
      if (*(ushort *)(piVar5 + 2) == 0) {
LAB_0c452870:
        if (piVar5[4] != 0 || piVar5[5] != 0) {
          FUN_0c4526f8(param_1);
        }
        goto LAB_0c45288e;
      }
      uVar7 = (uint)*(ushort *)(piVar5 + 2) + iVar2;
      uVar9 = uVar7 + *(int *)(*piVar5 + 0x80);
      do {
        iVar2 = *(int *)piVar5[1];
        func_0x0c08b364(uVar7,&uStack_38);
        func_0x0c08b364(uVar7 + 4,&uStack_34);
        func_0x0c08b62c(uVar7 + 8,&uStack_30);
        func_0x0c08b380(uVar7 + 0x10,&uStack_3e);
        uVar6 = uStack_3e;
        if ((uStack_3e != 0) && (uVar9 <= iVar2 + (uint)uStack_3e)) break;
        puVar3 = (undefined4 *)func_0x0c08bdb8(*piVar5,piVar5);
        uVar1 = uStack_34;
        if (puVar3 == (undefined4 *)0x0) {
          iVar2 = -1;
          goto LAB_0c4528a2;
        }
        *(ushort *)(puVar3 + 4) = uVar6;
        puVar3[1] = uStack_34;
        puVar3[2] = uStack_30;
        puVar3[3] = uStack_2c;
        *puVar3 = uStack_38;
        func_0x0c08b62c(uVar7 + 0x12,puVar3 + 6);
        *(short *)(puVar3 + 9) = (short)uVar7 - (short)iVar2;
        iVar2 = func_0x0c08c190(puVar3,&UNK_0c10b27f,puVar3 + 0xd,0x40000 < uVar1);
        if (iVar2 != 0) {
          func_0x0c477a4c(puVar3 + 0xd);
        }
        iVar2 = func_0x0c08bde4(puVar3);
        if (iVar2 != 0) goto LAB_0c4528a2;
        if (*(ushort *)(puVar3 + 4) == 0) goto LAB_0c452870;
        uVar7 = (uint)*(ushort *)(puVar3 + 4) + *(int *)piVar5[1];
      } while (uVar7 < uVar9);
    }
    else {
      uVar9 = iVar2 + (uint)uVar6;
      iVar4 = *(int *)(*piVar5 + 0x80);
      uVar7 = 0;
      do {
        func_0x0c08b380(uVar9,&uStack_34);
        func_0x0c08b380(uVar9 + 2,&uStack_30);
        uVar9 = (uStack_30 & 0xffff) + uVar7;
        uVar7 = uVar9 & 0xffff;
        uVar6 = (ushort)uVar9;
        if ((uStack_34 & 0xffff) == 0) goto LAB_0c4527a6;
        uVar9 = iVar2 + (uStack_34 & 0xffff);
      } while (uVar9 < (uint)(iVar4 + iVar2));
    }
    iVar2 = -0x18;
LAB_0c4528a2:
    (**(code **)(*param_1 + 0x28))(piVar5[1]);
  }
  else {
LAB_0c45288e:
    iVar2 = 0;
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = (int)piVar5;
    }
  }
  return iVar2;
}


