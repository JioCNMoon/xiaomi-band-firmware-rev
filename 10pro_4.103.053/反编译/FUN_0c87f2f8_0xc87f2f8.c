// FUN_0c87f2f8 @ 0xc87f2f8  (thumb)

void FUN_0c87f2f8(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  int iStack_44;
  ushort uStack_40;
  undefined2 uStack_3e;
  
  iVar13 = (int)*(short *)(param_1 + 0x38);
  if (*(short *)(param_1 + 0x3c) != 0) {
    iVar11 = 0;
    iVar9 = param_1;
    do {
      iVar8 = *(int *)(iVar9 + 0x44);
      iVar12 = *(int *)(iVar9 + 0x48);
      iVar7 = *(int *)(iVar8 + 0x44);
      iVar6 = *(int *)(iVar8 + 0x48);
      iVar10 = iVar12 + iVar13;
      if (*(short *)(param_1 + 0x36) == 0) {
        fVar14 = (float)*(ushort *)(param_1 + 0x34) * 0.00390625;
        iVar3 = func_0x0c5967c8(param_1);
        iVar4 = func_0x0c597850(param_1);
        func_0x0c595e38(iVar8,(int)((float)(longlong)
                                           (int)(((float)(longlong)iVar7 +
                                                 -(float)(longlong)iVar7 * fVar14) * 0.5) +
                                   fVar14 * (float)(longlong)iVar10) + iVar3,
                        (int)(((float)(longlong)iVar6 + -fVar14 * (float)(longlong)iVar6) * 0.5) +
                        iVar4);
        func_0x0c596d50(iVar8,0,0);
        func_0x0c596300(iVar8,0);
        if (*(short *)(param_1 + 0x34) != 0x100) {
          func_0x0c597708(iVar8);
        }
      }
      else {
        iVar6 = func_0x0c5967c8(param_1);
        uVar5 = func_0x0c597850(param_1);
        func_0x0c595e38(iVar8,iVar6 + iVar10,uVar5);
        func_0x0c596d50(iVar8,-iVar10,0);
        func_0x0c596300(iVar8,(int)*(short *)(param_1 + 0x36));
        func_0x0c597708(iVar8,*(undefined2 *)(param_1 + 0x34));
      }
      func_0x0c597000(iVar8,(uint)*(uint3 *)(param_1 + 0x3e),0);
      func_0x0c596d80(iVar8,*(undefined1 *)(param_1 + 0x41),0);
      iVar6 = func_0x0c597788(iVar8);
      if (iVar6 != 0) {
        iVar7 = func_0x0c5968b8();
        if (iVar7 == 2) {
          iVar7 = func_0x0c596100(param_1,0,0x5a);
          uStack_3e = (undefined2)*(undefined4 *)(iVar7 + 0xc);
          iStack_44 = iVar7;
          uVar1 = func_0x0c5975d8(iVar6);
          uVar2 = func_0x0c596ea0(iVar6,uVar1,iVar7,0);
        }
        else {
          func_0x0c596000(iVar6,&iStack_44);
          uVar2 = uStack_40;
        }
        if (uVar2 != 0) {
          iVar13 = (uint)uVar2 + *(short *)(param_1 + 0x3a) + iVar12 + iVar13;
        }
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 8;
    } while (iVar11 < (int)(uint)*(ushort *)(param_1 + 0x3c));
  }
  return;
}


