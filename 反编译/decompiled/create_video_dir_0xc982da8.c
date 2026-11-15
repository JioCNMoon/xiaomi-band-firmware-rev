/* create_video_dir @ 0xc982da8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_video_dir(int param_1)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r7;
  
  *(int *)(unaff_r4 + 0x70) = param_1;
  if (param_1 != 0) {
    func_0x0ca00b3c(param_1,_DAT_0c982dec);
    func_0x0ca00324();
    iVar3 = func_0x0ca0113c(*(undefined4 *)(unaff_r4 + 0x70),0x3e);
    if (iVar3 == 1) {
      func_0x0c981fec();
    }
    if (*(int *)(unaff_r4 + 0x70) != 0) {
      iVar3 = func_0x0ca0113c(*(int *)(unaff_r4 + 0x70),0x43);
      puVar2 = puRam0c982df0;
      if (iVar3 == 1) {
        uVar4 = *(int *)(unaff_r4 + 0x54) + *puRam0c982df0;
        lVar1 = (ulonglong)uRam0c982df4 *
                (ulonglong)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
        uVar5 = (uint)((ulonglong)lVar1 >> 0x25);
        *puRam0c982df0 = uVar4;
        if (uVar5 != 0) {
          *(undefined4 *)(unaff_r7 + 4) = 0;
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
          func_0x0c9e0b00(unaff_r7 + 4,(int)lVar1);
          uVar4 = *puVar2;
          if ((int)uVar4 < 0) {
            iVar3 = -1;
          }
          else if ((int)uVar4 < 1) {
            iVar3 = 0;
          }
          else {
            iVar3 = 1;
          }
          *puVar2 = iVar3 * (((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) + uVar5 * -0x28);
        }
      }
      iVar3 = func_0x0ca0113c(*(undefined4 *)(unaff_r4 + 0x70),0x3f);
      if (iVar3 == 1) {
        func_0x0c981fec();
      }
    }
  }
  return;
}

