// FUN_0c2b8636 @ 0xc2b8636  (thumb)

void FUN_0c2b8636(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bStack_35;
  int iStack_34;
  char acStack_30 [32];
  
  param_1[1] = param_4;
  iStack_34 = FUN_0c2b87cc();
  puVar1 = (undefined4 *)FUN_0c2b875c(param_1,0x54);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c2b87dc(param_1);
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  *puVar1 = &UNK_0c377ab5;
  puVar1[1] = &UNK_0c377d9d;
  puVar1[0xe] = 0;
  puVar1[2] = &UNK_0c377efd;
  puVar1[3] = &UNK_0c377e79;
  puVar1[0x10] = 0;
  puVar1[4] = &UNK_0c377c35;
  puVar1[5] = &UNK_0c377be5;
  puVar1[0xd] = 0;
  puVar1[6] = &UNK_0c377fc5;
  puVar1[7] = &UNK_0c378165;
  puVar1[0xf] = 0;
  puVar1[8] = &UNK_0c3783c9;
  puVar1[9] = &UNK_0c377c85;
  puVar1[0xc] = 1000000000;
  puVar1[10] = &UNK_0c377d71;
  puVar1[0xb] = iStack_34;
  puVar1[0x13] = 0x54;
  param_1[1] = (int)puVar1;
  func_0x0c4c8980(acStack_30,0,0x1e);
  iVar2 = NMkh(0x2cb4e968);
  if (((iVar2 != 0) && (iVar3 = func_0x0c4c85b0(), iVar3 + 1U < 0x1f)) &&
     (FUN_0c130bd8(acStack_30,iVar2,0x1e), acStack_30[0] != '\0')) {
    bStack_35 = 0x78;
    iVar2 = xcE(acStack_30,0x2cb4e970,&iStack_34,&bStack_35);
    if (0 < iVar2) {
      if ((bStack_35 & 0xdf) == 0x4d) {
        iStack_34 = iStack_34 * 1000;
      }
      puVar1[0xb] = iStack_34 * 1000;
      return;
    }
  }
  return;
}


