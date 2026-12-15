// FUN_0ca667bc @ 0xca667bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca667bc(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x12);
  if (4 < uVar1 - 4) {
    FUN_0ca3dfe4(0x2ccff0dc,0x40);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  if (piVar2 == (int *)0x0) {
    piVar4 = *(int **)(uVar1 * 8 + 0x200b9218);
    if (*(int *)(uVar1 * 8 + 0x200b921c) << 0x1c < 0) {
      piVar4 = (int *)((int)piVar4 + param_1[0x1f]);
    }
    *piVar4 = iVar3;
  }
  else {
    *piVar2 = iVar3;
  }
  if ((iVar3 == 0) &&
     (iVar3 = *(int *)((uint)*(byte *)(param_1 + 0x12) * 8 + 0x200b9218),
     *(int *)((uint)*(byte *)(param_1 + 0x12) * 8 + 0x200b921c) << 0x1c < 0)) {
    iVar3 = iVar3 + param_1[0x1f];
  }
  *(int **)(iVar3 + 4) = piVar2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}


