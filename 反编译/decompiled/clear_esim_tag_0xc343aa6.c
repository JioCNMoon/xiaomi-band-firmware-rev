/* clear_esim_tag @ 0xc343aa6 */

undefined4 clear_esim_tag(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  bool bVar4;
  
  uVar3 = param_4 + 0xff;
  bVar4 = SCARRY4(param_4,0xff);
  uVar1 = uVar3;
  while (uVar2 = uRam0c343af0, (int)uVar1 < 0 == bVar4) {
    if (*(char *)(unaff_r7 + 7) == '\x1e') {
      *unaff_r5 = 0x1e;
      func_0x0c130d74(1,uVar2);
      return 0;
    }
    if ((uVar3 & 0xff) == 0) goto code_r0x0c343ab6;
    param_1 = func_0x0c34306c(0,unaff_r7 + 7);
    uVar3 = (uVar3 & 0xff) - 1;
    uVar1 = param_1;
    bVar4 = false;
  }
  func_0x0c130d74(3,uRam0c343af4,param_1);
code_r0x0c343ab6:
  func_0x0c130d74(3,uRam0c343aec,0xffffffea);
  return 0xffffffea;
}

