// FUN_0cb32bc8 @ 0xcb32bc8  (thumb)

undefined4 FUN_0cb32bc8(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    if (((param_2 != (int *)0x0) && (iVar3 = *param_2, iVar3 != 0)) &&
       (*(int *)(param_1 + 0x4c) != -1)) {
      puVar2 = *(undefined4 **)(param_1 + 8);
      if (((puVar2 == (undefined4 *)0x0) || ((code *)puVar2[0x14] == (code *)0x0)) ||
         (pcVar4 = (code *)puVar2[1], pcVar4 == (code *)0x0)) {
        *(undefined1 *)(param_1 + 0x54) = 6;
        return 0;
      }
      uVar5 = *puVar2;
      iVar1 = (*(code *)puVar2[0x14])(uVar5,*(int *)(param_1 + 0x4c),param_2);
      if (param_2[1] != 0) {
        (*pcVar4)(uVar5,2,0x2ce98f50,0x2cd19bc8,*(undefined4 *)(param_1 + 0x4c),param_2[1]);
        *(int *)(param_1 + 0x60) = iVar3;
        *(int *)(param_1 + 100) = param_2[1];
      }
      if (iVar1 != 0) {
        if (*param_2 != 0) {
          return 1;
        }
        (*pcVar4)(uVar5,2,0x2ce98f50,0x2cd19bf8,*(undefined4 *)(param_1 + 0x4c));
        *(undefined1 *)(param_1 + 0x54) = 7;
        return 0;
      }
      *(undefined1 *)(param_1 + 0x54) = 6;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x54) = 6;
  }
  return 0;
}


