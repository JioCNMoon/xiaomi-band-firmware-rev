// FUN_0c1cf1ec @ 0xc1cf1ec  (thumb)

void FUN_0c1cf1ec(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_58 [68];
  
  iVar2 = *(int *)(*(int *)(param_1 + 200) + 0x10);
  uVar4 = *(uint *)(iVar2 + ~((*(uint *)(iVar2 + 0x18) & param_2) << 2 ^ 3));
  if (uVar4 != 0) {
    do {
      iVar5 = uVar4 + 0x1fffffff;
      if (param_2 == *(uint *)(iVar2 + 0x30 + iVar5 * 8 + 4)) {
        iVar2 = *(int *)(*(int *)(param_1 + 200) + 0x14);
        uVar4 = *(uint *)(iVar5 * 8 + iVar2 + 4);
        piVar1 = *(int **)(iVar2 + iVar5 * 8);
        if (uVar4 == 4) {
          if (param_2 == 0) {
            uVar3 = 0x2cb3a930;
          }
          else {
            uVar3 = FUN_0c1b4970(*(undefined4 *)(param_1 + 0x10),auStack_58,param_2);
          }
          FUN_0c1ce8e8(param_1,0x2cb3aae8,uVar3);
        }
        else if (0xfffffff4 < uVar4) {
          *piVar1 = *piVar1 + 1;
        }
        return;
      }
      uVar4 = *(uint *)(iVar2 + 0x30 + iVar5 * 8) & 0x3ffffff;
    } while (uVar4 != 0);
  }
  FUN_0c1c7794(param_1);
  return;
}


