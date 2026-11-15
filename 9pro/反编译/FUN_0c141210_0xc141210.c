//  @ 0xc141210  (thumb)

undefined4 FUN_0c141210(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  uint uStack_938;
  uint uStack_934;
  uint uStack_930;
  undefined4 uStack_92c;
  undefined1 auStack_928 [255];
  undefined1 uStack_829;
  uint uStack_828;
  undefined1 auStack_824 [2048];
  
  pcVar6 = (char *)*param_4;
  if (pcVar6 != (char *)0x0) {
    uVar1 = func_0x0c0667a4(pcVar6,0x3a);
    puVar2 = (undefined1 *)func_0x0c0667a4(pcVar6,0x3b);
    if (uVar1 == 0) {
      if (*pcVar6 == ';') {
        return 0;
      }
      uStack_828 = uVar1;
      func_0x0c4349c0(auStack_824,0,0x7fc);
      uStack_92c = 0x19000;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
      uStack_938 = uVar1;
      uStack_934 = uVar1;
      uStack_930 = uVar1;
      if ((param_2 == 0) && (param_3 != 0)) {
        FUN_0c13665c(auStack_928,0x100,0x2c658366,param_1,*param_4);
      }
      else {
        FUN_0c13665c(auStack_928,0x100,0x2c658387,param_1,*param_4,param_2 + 1);
      }
      iVar3 = func_0x0c2fe30c(0x2c6583b4,1);
      if (iVar3 == -1) {
        iVar3 = 0;
      }
      func_0x0c06873c(iVar3,0x200bdaf0);
      uRam200bd830 = uRam200bdaf0;
      uRam200bd834 = uRam200bdaf4;
      uRam200bd838 = uRam200bdaf8;
      uRam200bd840 = uRam200bdb00;
      uRam200bd844 = uRam200bdb04;
      uRam200bd848 = uRam200bdb08;
      uRam200bd84c = uRam200bdb0c;
      uRam200bd83c = uRam200bdafc & 0xfffffff7;
      func_0x0c06874c(iVar3,0,0x200bd830);
      iVar4 = func_0x0c06f4ac();
      func_0x0c06b98e(auStack_928,iVar4 + 0x1ac);
      puVar5 = (undefined1 *)0x800;
      iVar4 = func_0x0c2ff458(iVar3,&uStack_828);
      if (0 < iVar4) {
        puVar5 = &uStack_829;
      }
      if (iVar4 < 1) {
        uStack_828 = uStack_828 & 0xffffff00;
      }
      else {
        puVar5[iVar4] = 0;
      }
      iVar4 = func_0x0c06f4ac();
      func_0x0c06b98e(0x2c62929c,iVar4 + 0x1ac);
      func_0x0c06874c(iVar3,2,0x200bdaf0);
      if (iVar3 != 0) {
        func_0x0c2fdba4(iVar3);
      }
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0x3b;
      }
      iVar3 = reinstall_app(&uStack_938,0x2c657668,*param_4,&uStack_828);
      if (iVar3 != 0) {
        return 0x1b;
      }
      func_0x0c070790(*param_4);
      *param_4 = uStack_938;
      return 0;
    }
  }
  return 0;
}


