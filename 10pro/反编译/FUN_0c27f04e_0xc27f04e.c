// FUN_0c27f04e @ 0xc27f04e  (thumb)

undefined4 FUN_0c27f04e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  code *pcVar5;
  undefined4 *unaff_r7;
  char in_NG;
  
  if (in_NG != '\0') {
    iVar4 = *(int *)(param_1 + 0x80);
    puVar1 = *(undefined4 **)(iVar4 + 0x28);
    if (puVar1 != (undefined4 *)0xfffffffe) {
      if (puVar1 == (undefined4 *)0x0) {
        piVar3 = *(int **)(unaff_r4 + 0x60);
        *unaff_r7 = param_4;
        unaff_r7[1] = param_3;
        pcVar5 = *(code **)(*piVar3 + 0x20);
        if (pcVar5 == (code *)0x0) {
          *(undefined4 *)(iVar4 + 0x28) = 0xfffffffe;
          return 6;
        }
        puVar1 = (undefined4 *)(*pcVar5)(piVar3,0x2cb4d080);
        if (puVar1 == (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(unaff_r4 + 0x80) + 0x28) = 0xfffffffe;
          return 6;
        }
        *(undefined4 **)(*(int *)(unaff_r4 + 0x80) + 0x28) = puVar1;
      }
      if ((code *)*puVar1 != (code *)0x0) {
        uVar2 = (*(code *)*puVar1)();
        return uVar2;
      }
    }
  }
  return 6;
}


