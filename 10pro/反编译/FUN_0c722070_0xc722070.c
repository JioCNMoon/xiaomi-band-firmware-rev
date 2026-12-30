// FUN_0c722070 @ 0xc722070  (thumb)

void FUN_0c722070(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar3 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar3;
    *(int *)(iVar3 + 4) = unaff_r4[1];
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x4c));
    iVar3 = unaff_r4[3];
    iVar2 = unaff_r4[4];
    *unaff_r6 = unaff_r4[2];
    unaff_r6[1] = iVar3;
    unaff_r6[2] = iVar2;
    FUN_0c5f9cf0();
    return;
  }
  FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x4c));
  iVar2 = iRam00000010;
  iVar3 = iRam0000000c;
  *unaff_r6 = iRam00000008;
  unaff_r6[1] = iVar3;
  unaff_r6[2] = iVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7220ae);
  (*pcVar1)();
}


