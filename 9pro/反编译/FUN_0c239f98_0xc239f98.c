//  @ 0xc239f98  (thumb)

void FUN_0c239f98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_f4;
  undefined1 uStack_f3;
  char cStack_f2;
  uint uStack_f0;
  uint uStack_ec;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  uRam200cbd24 = uRam200cb688;
  uRam200cb68b = 0;
  uRam200cb688 = 0;
  uRam200cb69c = 1;
  func_0x0c2279c8(0);
  iVar1 = FUN_0c239f60();
  func_0x0c4349c0(&uStack_f4,0,0xcc);
  iVar2 = iRam200cb698 + iVar1 * 0x188;
  uStack_f3 = *(undefined1 *)(iVar2 + 0x82);
  cStack_f2 = *(char *)(iVar2 + 0x83);
  uStack_f0 = (uint)*(ushort *)(iVar2 + 0x84);
  uStack_f4 = 4;
  uStack_ec = (uint)*(ushort *)(iVar2 + 0x86);
  func_0x0c4349f0(auStack_a8,iVar2 + 0x88,0x40);
  func_0x0c4349f0(auStack_68,iRam200cb698 + iVar1 * 0x188 + 200,0x40);
  func_0x0c06b0e8(6,0x2c6a5b67,0x2c68b399,0x2c6a84f7,iVar1,uStack_f3,(int)cStack_f2,auStack_a8,
                  auStack_68);
  func_0x0c3c8720(&uStack_f4);
  uRam200cb68b = 1;
  if (iRam200cbd08 == 0) {
    iRam200cbd08 = func_0x0c3b4534(0x310003,&UNK_0c2b64a5,param_2,4);
  }
  return;
}


