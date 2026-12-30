// FUN_0c335650 @ 0xc335650  (thumb)

void FUN_0c335650(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (2 < *(ushort *)(param_1 + 0xe)) {
    if (*(ushort *)(param_1 + 0xe) == 5) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    *(undefined2 *)(param_1 + 0xe) = uVar3;
    if (*(int *)(param_1 + 8) << 0x17 < 0) {
      if (*(int *)(param_1 + 0x18) != 0) {
        puVar1 = (undefined4 *)FUN_0c071170(8);
        *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 0x10);
        *(byte *)((int)puVar1 + 6) = (byte)*(undefined4 *)(param_1 + 8) & 0x1f | 0x20;
        *(undefined1 *)((int)puVar1 + 7) = 1;
        FUN_0c32a5d8();
        if (param_2 == 0) {
          return;
        }
      }
      for (iVar4 = *(int *)(param_1 + 0x68); iVar4 != 0; iVar4 = *(int *)(iVar4 + -4)) {
        uVar2 = FUN_0c071170(8);
        func_0x0c4349f0(uVar2,iVar4,8);
        FUN_0c32a5d8(uVar2);
      }
      if (param_2 == 0) {
        FUN_0c335e98(param_1);
      }
      else {
        FUN_0c3338ac(param_1,0);
        FUN_0c333660(param_1);
      }
    }
    else {
      FUN_0c32a828(*(undefined2 *)(param_1 + 0x12));
      if (param_2 != 0) {
        FUN_0c331270(param_1);
      }
    }
  }
  return;
}


