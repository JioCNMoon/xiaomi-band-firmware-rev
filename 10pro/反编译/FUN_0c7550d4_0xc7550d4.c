// FUN_0c7550d4 @ 0xc7550d4  (thumb)

int FUN_0c7550d4(int param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  pcVar3 = pcRam2013c168;
  if (iRam2013c134 != 0) {
    uVar5 = 0;
    iVar6 = iRam2013c134;
    do {
      puVar1 = (uint *)(iVar6 + 8);
      iVar6 = *(int *)(iVar6 + -8);
      if ((*puVar1 & 0x8005) != 0) {
        uVar5 = uVar5 + 1;
      }
    } while (iVar6 != 0);
    if (0xe < uVar5) {
      if (pcRam2013c168 == (code *)0x0) {
        return 0;
      }
      uVar4 = *unaff_r4;
      *(undefined1 *)((int)unaff_r7 + 6) = *(undefined1 *)((int)unaff_r4 + 6);
      uVar2 = *(undefined2 *)(unaff_r4 + 1);
      *unaff_r7 = uVar4;
      unaff_r7[5] = 0;
      *(undefined2 *)(unaff_r7 + 1) = uVar2;
      unaff_r7[3] = 0x102;
      *(undefined1 *)(unaff_r7 + 4) = 8;
      (*pcVar3)();
      return 0;
    }
    if (param_1 != 0) {
      uVar5 = *(uint *)(param_1 + 8) & 0xfffffeff;
      *(uint *)(param_1 + 8) = uVar5;
      goto LAB_0c7550c8;
    }
  }
  param_1 = FUN_0c753714();
  if (param_1 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 8);
LAB_0c7550c8:
  *(uint *)(param_1 + 8) = uVar5 | 0x8000;
  return param_1;
}


