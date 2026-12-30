// FUN_0c73c2ac @ 0xc73c2ac  (thumb)

void FUN_0c73c2ac(int *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  iVar9 = *param_1;
  if (param_1[9] != 0) {
    update_train_info_bak();
    status_init();
    param_1[9] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x29) = 2;
  FUN_0c73b1e4(param_1);
  FUN_0c7329c8(param_1,0x2cb2c02c);
  if ((((char)param_1[10] == '\0') && ((int)((uint)*(byte *)((int)param_1 + 0x2a) << 0x1f) < 0)) &&
     (iVar5 = FUN_0c73bba4(param_1), iVar5 == 1)) {
    return;
  }
  uVar1 = (undefined2)param_1[2];
  uVar3 = FUN_0c73e610(&UNK_0c7fb319,param_1,0);
  if ((char)param_1[3] == '\x01') {
    puVar4 = (undefined2 *)ctrl_data_init(2);
    *puVar4 = uVar1;
    iVar5 = FUN_0c73e630(uVar3,0x851c441b);
    *(undefined2 **)(iVar5 + 4) = puVar4;
    puVar4 = (undefined2 *)ctrl_data_init(4);
    *puVar4 = uVar1;
    *(undefined1 *)(puVar4 + 1) = 1;
    iVar5 = FUN_0c73e630(uVar3,0x9122c41c);
    *(undefined2 **)(iVar5 + 4) = puVar4;
  }
  else {
    puVar4 = (undefined2 *)ctrl_data_init(2);
    *puVar4 = uVar1;
    iVar5 = FUN_0c73e630(uVar3,0xa29c6016);
    *(undefined2 **)(iVar5 + 4) = puVar4;
  }
  FUN_0c73e59c(uVar3);
  if (*(int **)(iVar9 + 0x58) != (int *)0x0) {
    piVar7 = *(int **)(iVar9 + 0x58);
    do {
      while( true ) {
        uVar6 = (uint)*(ushort *)(*piVar7 + 2);
        iVar5 = *piVar7 + 4;
        piVar8 = (int *)piVar7[-2];
        uVar2 = CONCAT11(*(undefined1 *)(iVar5 + uVar6 + 1),*(undefined1 *)(iVar5 + uVar6));
        if (*(ushort *)(param_1 + 2) == (uVar2 & 0xfff)) break;
        piVar7 = piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0c73c354;
      }
      FUN_0c72ad28(iVar9 + 0x58,piVar7);
      FUN_0c73c084(param_1,*piVar7,(uint)((int)(short)uVar2 << 0x12) >> 0x1e);
      status_init(piVar7 + -2);
      piVar7 = piVar8;
    } while (piVar8 != (int *)0x0);
LAB_0c73c354:
    if (*(int *)(iVar9 + 0x58) != 0) {
      return;
    }
  }
  FUN_0c72b33c(iVar9 + 0x10);
  return;
}


