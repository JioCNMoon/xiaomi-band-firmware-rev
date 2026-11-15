/* FsF @ 0xc0dcd6c */

void FsF(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  byte *pbVar2;
  byte *unaff_r5;
  
  pbVar2 = *(byte **)(param_4 + 0xa8);
  if (*pbVar2 != param_1) {
code_r0x0c0dcdac:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc0dcdb2);
    (*pcVar1)();
  }
  if (pbVar2[0x18] != 0) {
    if (2 < param_1) {
      func_0x0c1241d4(uRam0c0dcdbc,0x347);
      goto code_r0x0c0dcdac;
    }
    pbVar2[0x10] = 0;
    func_0x0c16011c();
    param_1 = (uint)*unaff_r5;
  }
  unaff_r5[0x18] = 0;
  unaff_r5[0x24] = 0;
  unaff_r5[0x25] = 0;
  unaff_r5[0x26] = 0;
  unaff_r5[0x27] = 0;
  func_0x0c1601c0(param_1,0,0);
  func_0x0c160104(*unaff_r5,0);
  return;
}

