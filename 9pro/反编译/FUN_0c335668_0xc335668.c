// FUN_0c335668 @ 0xc335668  (thumb)

void FUN_0c335668(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  
  *(undefined2 *)(param_1 + 0xe) = param_4;
  if (*(int *)(param_1 + 8) << 0x17 < 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      puVar1 = (undefined4 *)FUN_0c071170(8);
      *puVar1 = *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c);
      *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(unaff_r4 + 0x10);
      *(byte *)((int)puVar1 + 6) = (byte)*(undefined4 *)(unaff_r4 + 8) & 0x1f | 0x20;
      *(undefined1 *)((int)puVar1 + 7) = 1;
      FUN_0c32a5d8();
      if (unaff_r5 == 0) {
        return;
      }
    }
    for (iVar3 = *(int *)(unaff_r4 + 0x68); iVar3 != 0; iVar3 = *(int *)(iVar3 + -4)) {
      uVar2 = FUN_0c071170(8);
      func_0x0c4349f0(uVar2,iVar3,8);
      FUN_0c32a5d8(uVar2);
    }
    if (unaff_r5 == 0) {
      FUN_0c335e98();
    }
    else {
      FUN_0c3338ac();
      FUN_0c333660();
    }
  }
  else {
    FUN_0c32a828(*(undefined2 *)(param_1 + 0x12));
    if (unaff_r5 != 0) {
      FUN_0c331270();
    }
  }
  return;
}


