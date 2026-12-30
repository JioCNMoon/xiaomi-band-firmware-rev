// FUN_0c13ecd4 @ 0xc13ecd4  (thumb)

int FUN_0c13ecd4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined2 unaff_r6;
  
  unaff_r4[0xb] = in_r3;
  iVar3 = FUN_0c13eed0();
  if (-1 < iVar3) {
    *(undefined2 *)(unaff_r4 + 0x23) = 1;
    *(undefined4 *)((int)unaff_r4 + 0x3d) = 0x3031000;
    *(undefined1 *)(unaff_r4 + 0x1c) = 1;
    *(undefined2 *)(unaff_r4 + 0x1d) = unaff_r6;
    *(undefined1 *)((int)unaff_r4 + 0x72) = 0;
    FUN_0c13edc8();
    uVar4 = FUN_0c13eda4(unaff_r4 + 0xd);
    unaff_r4[0x25] = 0;
    puVar1 = puRam200f4dd4;
    unaff_r4[0xe] = uVar4;
    *unaff_r4 = 0;
    unaff_r4[1] = puRam200f4dd8;
    puVar2 = unaff_r4;
    if (puVar1 != (undefined4 *)0x0) {
      *puRam200f4dd8 = unaff_r4;
      puVar2 = puRam200f4dd4;
    }
    puRam200f4dd4 = puVar2;
    iVar3 = 0;
    puRam200f4dd8 = unaff_r4;
  }
  truncated();
  return iVar3;
}


