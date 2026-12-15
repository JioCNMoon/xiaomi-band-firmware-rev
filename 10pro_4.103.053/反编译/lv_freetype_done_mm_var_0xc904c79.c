// lv_freetype_done_mm_var @ 0xc904c79  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_done_mm_var(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *unaff_r9;
  undefined8 uVar7;
  uint uStack_18;
  uint uStack_14;
  
  func_0x0ca6ade8(1,_DAT_0c904d88);
  uVar3 = _DAT_0c904da4;
  uVar2 = _DAT_0c904d90;
  piVar1 = _DAT_0c904d8c;
  do {
    func_0x0ca46250(*piVar1 + 0x2fc);
    puVar5 = (undefined4 *)*piVar1;
    if (puVar5[0xb] == puVar5[0xd]) {
      unaff_r9 = (undefined4 *)0x0;
    }
    if (puVar5[0xb] != puVar5[0xd]) {
      unaff_r9 = (undefined4 *)(uint)*(ushort *)(puVar5 + 0x10);
    }
    uStack_18 = puVar5[0xa7] & 0xffff | ((int)unaff_r9 + puVar5[0xa8]) * 0x10000;
    uStack_14 = (puVar5[0xa9] - puVar5[0xa7]) + 1 & 0xffff |
                ((puVar5[0xaa] - puVar5[0xa8]) + 1) * 0x10000;
    uVar7 = func_0x0ca27b7c(*puVar5,0x2807,&uStack_18);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 < 0) {
      puVar5 = (undefined4 *)func_0x0ca40254();
      func_0x0c596c78(3,uVar2,0x21f,_DAT_0c904d9c,uVar3,*puVar5);
      uVar4 = extraout_r1;
    }
    unaff_r9 = (undefined4 *)*piVar1;
    iVar6 = unaff_r9[0xac];
    if (iVar6 == unaff_r9[0xd]) {
      uVar4 = 0;
    }
    if (iVar6 != unaff_r9[0xd]) {
      uVar4 = unaff_r9[0x10];
    }
    unaff_r9[9] = uVar4;
    if (iVar6 == unaff_r9[0xab]) {
      func_0x0c596c78(3,uVar2,599,_DAT_0c904d98,_DAT_0c904da0);
    }
    iVar6 = func_0x0ca27b7c(*unaff_r9,0x2818,unaff_r9 + 3);
    if (iVar6 < 0) {
      puVar5 = (undefined4 *)func_0x0ca40254();
      func_0x0c596c78(3,uVar2,0x262,_DAT_0c904d98,_DAT_0c904d94,*puVar5);
    }
    func_0x0ca46318(*piVar1 + 0x30c);
  } while( true );
}


