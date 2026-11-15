//  @ 0xc3151cc  (thumb)

void FUN_0c3151cc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = *param_1;
  if (param_1[9] != 0) {
    FUN_0c30ebf8();
    func_0x0c070790();
    param_1[9] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x29) = 2;
  FUN_0c310096(param_1,2);
  iVar1 = FUN_0c3150d4(param_1,0);
  if (iVar1 != 1) {
    iVar1 = param_1[2];
    uVar2 = FUN_0c3103bc(&UNK_0c390af5,param_1,0);
    if ((char)param_1[3] == '\x01') {
      puVar3 = (undefined2 *)func_0x0c071170(2);
      *puVar3 = (short)iVar1;
      iVar4 = FUN_0c310f98(uVar2,0x851c441b);
      *(undefined2 **)(iVar4 + 4) = puVar3;
      puVar3 = (undefined2 *)func_0x0c071170(4);
      *puVar3 = (short)iVar1;
      *(undefined1 *)(puVar3 + 1) = 1;
      iVar1 = FUN_0c310f98(uVar2,0x9122c41c);
      *(undefined2 **)(iVar1 + 4) = puVar3;
      FUN_0c310398(uVar2);
    }
    else {
      FUN_0c310af4(0,param_1,0);
      func_0x0c070790(uVar2);
    }
    piVar8 = *(int **)(iVar7 + 0x58);
    while (piVar6 = piVar8, piVar6 != (int *)0x0) {
      piVar8 = (int *)piVar6[-2];
      iVar1 = *piVar6 + 4;
      uVar5 = (uint)*(ushort *)(*piVar6 + 2);
      uVar5 = (uint)CONCAT11(*(undefined1 *)(iVar1 + uVar5 + 1),*(undefined1 *)(iVar1 + uVar5));
      if ((uint)*(ushort *)(param_1 + 2) == (uVar5 & 0xfff)) {
        func_0x0c46a6f2((undefined4 *)(iVar7 + 0x58),piVar6);
        FUN_0c30ef50(param_1,*piVar6,(uVar5 << 0x12) >> 0x1e);
        func_0x0c070790(piVar6 + -2);
      }
    }
    if (*(int *)(iVar7 + 0x58) == 0) {
      FUN_0c30ec40(iVar7 + 0x10);
    }
  }
  return;
}


