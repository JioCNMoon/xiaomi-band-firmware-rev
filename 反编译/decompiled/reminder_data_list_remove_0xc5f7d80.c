/* reminder_data_list_remove @ 0xc5f7d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reminder_data_list_remove(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  uint unaff_r10;
  
code_r0x0c5f7d80:
  uVar3 = func_0x0c130750(*param_1);
  func_0x0c130d74(3,_DAT_0c5f7dc8,unaff_r10,uVar3);
code_r0x0c5f7cc2:
  cVar1 = *unaff_r6;
  do {
    if (cVar1 == '\0') {
      if (unaff_r8 != 0) {
        func_0x0c2296a4();
        func_0x0c130d74(3,uRam0c5f7dc0);
      }
      func_0x0c13904c();
      func_0x0c13904c();
      func_0x0c130d74(4,uRam0c5f7dc4);
      return 0;
    }
    iVar2 = func_0x0c110d70();
    if (iVar2 < 1) goto code_r0x0c5f7cc2;
    if ((int)(unaff_r7[2] << 0x1f) < 0) {
      func_0x0c4c89d4();
      iVar2 = func_0x0c229818(*unaff_r7);
      if (iVar2 != 0x204) goto code_r0x0c5f7cc2;
      if ((code *)*unaff_r9 != (code *)0x0) {
        (*(code *)*unaff_r9)(*unaff_r4,unaff_r4 + 1,*(undefined2 *)(unaff_r4 + 0x202));
      }
    }
    if (-1 < (int)(unaff_r7[8] << 0x1f)) goto code_r0x0c5f7cc2;
    func_0x0c4c89d4();
    unaff_r10 = func_0x0c1112f0(unaff_r7[6]);
    if (0x417 < unaff_r10) {
      param_1 = (undefined4 *)func_0x0c124610(unaff_r10,unaff_r10 & 0xffff);
      goto code_r0x0c5f7d80;
    }
    *(undefined1 *)(unaff_r5 + unaff_r10) = 0x30;
    func_0x0c5f9220();
    cVar1 = *unaff_r6;
  } while( true );
}

