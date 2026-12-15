// FUN_0c7b815c @ 0xc7b815c  (thumb)

void FUN_0c7b815c(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 != 0) {
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000048 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81c4);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000028 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81e6);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x7c) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam0000002c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81e2);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x80) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000030 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81de);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x84) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000034 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81da);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x88) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000038 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81d6);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x8c) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam0000003c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81d2);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x90) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000040 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81ce);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x94) = 0;
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 == 0) {
      uRam00000044 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b81ca);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x98) = 0;
  }
  return;
}


