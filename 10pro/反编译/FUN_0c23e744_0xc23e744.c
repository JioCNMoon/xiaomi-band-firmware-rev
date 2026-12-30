// FUN_0c23e744 @ 0xc23e744  (thumb)

int FUN_0c23e744(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puStack_2c;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (puStack_2c = *(undefined4 **)param_1[4], puStack_2c != (undefined4 *)0x0)) {
    iVar7 = 0;
    iVar6 = 4;
    iVar4 = 0;
    while( true ) {
      iVar2 = func_0x0c4c85b0(*param_1);
      iVar3 = (*pcRam200c9ae0)(1,iVar2 + 0x31);
      if (iVar3 == 0) break;
      *(int *)(iVar3 + 0x14) = iVar3 + 0x30;
      *(int *)(iVar3 + 0x18) = iVar3 + 0x20;
      func_0x0c4c8db0(iVar3 + 0x30,*param_1,iVar2 + 1);
      if (iVar7 == 0) {
        iVar7 = iVar3;
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x1c) = iVar3;
      }
      iVar4 = param_1[2];
      *(int *)(iVar3 + 4) = iVar4;
      *(undefined4 *)(iVar3 + 8) = 1;
      *(undefined4 *)(iVar3 + 0x10) = 0x10;
      if (iVar4 == 2) {
        puVar5 = *(undefined2 **)(iVar3 + 0x18);
        *(undefined4 *)(puVar5 + 2) = *puStack_2c;
        *puVar5 = (short)param_1[2];
        uVar1 = FUN_0c12892c(param_2);
        puVar5[1] = uVar1;
      }
      puStack_2c = *(undefined4 **)(param_1[4] + iVar6);
      iVar6 = iVar6 + 4;
      iVar4 = iVar3;
      if (puStack_2c == (undefined4 *)0x0) {
        return iVar7;
      }
    }
    while (iVar7 != 0) {
      iVar4 = *(int *)(iVar7 + 0x1c);
      (*pcRam200c9aec)(iVar7);
      iVar7 = iVar4;
    }
  }
  return 0;
}


