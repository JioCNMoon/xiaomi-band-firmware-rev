// FUN_0c6935fc @ 0xc6935fc  (thumb)

undefined4 FUN_0c6935fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int unaff_r6;
  undefined1 unaff_r7;
  int iStack00000000;
  
  do {
    if (param_4 + param_3 <= unaff_r6) {
      *(undefined1 *)(unaff_r4 + 0x62) = unaff_r7;
      return 0;
    }
    iStack00000000 = (int)*(short *)(unaff_r4 + 0x2ec);
    iVar2 = FUN_0c693d5c();
    if (iVar2 == -1) {
      return 0xffffff1a;
    }
    if ((*(short *)(unaff_r4 + 0x4c) < 3) &&
       ((*(short *)(unaff_r4 + 0x2ec) == 0 || (*(short *)(unaff_r4 + 0x4c) != 2)))) {
      iStack00000000 = (int)*(short *)(unaff_r4 + 0x60);
      iVar2 = FUN_0c692f90();
      if (iVar2 == -1) {
        return 0xffffff19;
      }
    }
    sVar1 = *(short *)(unaff_r4 + 0x17e);
    if (sVar1 < 2) {
      if (sVar1 == 1) goto LAB_0c693662;
    }
    else {
      puVar3 = (undefined4 *)(unaff_r4 + 0x114);
      puVar5 = (undefined4 *)(unaff_r4 + 0x13c);
      do {
        puVar4 = puVar5 + 1;
        *puVar3 = *puVar5;
        puVar3 = puVar3 + 1;
        puVar5 = puVar4;
      } while (puVar4 != (undefined4 *)(unaff_r4 + 0x164));
      puVar3 = (undefined4 *)(unaff_r4 + 0xec);
      puVar5 = (undefined4 *)(unaff_r4 + 0x100);
      do {
        puVar4 = puVar5 + 1;
        *puVar3 = *puVar5;
        puVar3 = puVar3 + 1;
        puVar5 = puVar4;
      } while (puVar4 != (undefined4 *)(unaff_r4 + 0x114));
LAB_0c693662:
      *(short *)(unaff_r4 + 0x17e) = sVar1 + -1;
    }
    if (*(char *)(unaff_r4 + 0x62) == '\x01') {
      unaff_r7 = 1;
    }
    unaff_r6 = (int)(short)((short)unaff_r6 + 0x100);
    param_4 = (int)*(short *)(unaff_r4 + 0x54);
    param_3 = (int)*(short *)(unaff_r4 + 0x8f8);
  } while( true );
}


