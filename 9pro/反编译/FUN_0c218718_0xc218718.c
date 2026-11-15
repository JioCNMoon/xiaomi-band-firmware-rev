//  @ 0xc218718  (thumb)

void FUN_0c218718(void)

{
  code *pcVar1;
  ushort *puVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  while( true ) {
    func_0x0c1bc8b8(unaff_r8);
    func_0x0c1c1158(unaff_r8,&UNK_0c296a59,7,unaff_r10);
    func_0x0c1f67f8(unaff_r8,2);
    unaff_r9 = unaff_r9 + 1;
    if (*(int *)(unaff_r7 + 4) <= unaff_r9) {
      return;
    }
    puVar2 = *(ushort **)(unaff_r4 + 4);
    if ((puVar2 == (ushort *)0x0) || ((int)(uint)*puVar2 <= unaff_r9)) break;
    unaff_r10 = unaff_r9 * 0x18 + *(int *)(puVar2 + 2);
    unaff_r8 = func_0x0c1f02b4();
    func_0x0c1f5ad4(unaff_r8,0x2c699f7e,*(undefined4 *)(unaff_r10 + 0x10));
  }
  func_0x0c1f02b4();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc218798);
  (*pcVar1)();
}


