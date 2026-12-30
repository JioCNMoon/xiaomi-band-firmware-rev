// FUN_0c198b4c @ 0xc198b4c  (thumb)

void FUN_0c198b4c(undefined4 param_1,char *param_2)

{
  if ((*param_2 == '\b') && (*(int *)(param_2 + 8) != iRam200a1ab0)) {
    FUN_0c06b0e8(6,0x2c674d48,0x2c674d3f,uRam200a1ab4,*(undefined4 *)(param_2 + 0xc));
    iRam200a1ab0 = *(int *)(param_2 + 8);
    uRam200a1ab4 = *(undefined4 *)(param_2 + 0xc);
    uRam200a1ab8 = *(undefined4 *)(param_2 + 0x10);
  }
  return;
}


