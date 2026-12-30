// FUN_0c2e1180 @ 0xc2e1180  (thumb)

void FUN_0c2e1180(int param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x1f8) != 0) {
    FUN_0c2ddbd4(*(int *)(param_1 + 0x1f8),param_1);
    *(undefined4 *)(param_1 + 0x1f8) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x1fc);
  uVar1 = *(int *)(param_1 + 0x200) - iVar4 >> 2;
  if (*(int *)(param_1 + 0x200) != iVar4) {
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        iVar3 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(undefined4 *)(*(int *)(iVar4 + iVar3) + 0x1f8) = 0;
        if (uVar1 <= uVar5) goto LAB_0c2e11d2;
        iVar4 = *(int *)(param_1 + 0x1fc);
      } while (uVar5 < (uint)(*(int *)(param_1 + 0x200) - iVar4 >> 2));
    }
    uRam000001f8 = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0xc2e11d0);
    (*pcVar2)();
  }
LAB_0c2e11d2:
  FUN_0c2de36c(param_1);
  iVar4 = *(int *)(param_1 + 0x1fc);
  if (iVar4 != 0) {
    *(int *)(param_1 + 0x200) = iVar4;
    FUN_0c688864(iVar4,*(int *)(param_1 + 0x204) - iVar4);
  }
  FUN_0c688864(param_1,0x21c);
  return;
}


