/* dfx_uploader_do_convert_work @ 0xc432714 */

void dfx_uploader_do_convert_work(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r7;
  
  iVar1 = func_0x0c4c8264();
  uVar2 = func_0x0c4c8d3c();
  if (iVar1 == 7) {
    func_0x0c42fc48(uVar2,unaff_r7 + 4);
    if (*(byte *)(unaff_r7 + 7) - 1 < 0x1f) {
      func_0x0c4c89d4(unaff_r7 + 0xc,0,0x2c);
      iVar1 = iRam0c432764;
      *(undefined4 *)(unaff_r7 + 0x10) = uRam0c432760;
      pcVar3 = *(code **)(iVar1 + 4);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      (*pcVar3)(unaff_r7 + 0xc);
      func_0x0c4322b0();
      return;
    }
  }
  return;
}

