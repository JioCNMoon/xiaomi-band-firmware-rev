// FUN_0c7b8748 @ 0xc7b8748  (thumb)

void FUN_0c7b8748(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 != 0) {
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 != 0) {
      iVar2 = iVar2 + 0x54;
    }
    func_0x0c5966b0(iVar2,0xc7b8411);
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000000 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87a6);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x54) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000018 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87c2);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam0000001c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87be);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x70) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000010 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87ba);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 100) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000014 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87b6);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x68) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000008 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87b2);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam0000000c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87ae);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x60) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000004 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b87aa);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x58) = 0;
  }
  return;
}


