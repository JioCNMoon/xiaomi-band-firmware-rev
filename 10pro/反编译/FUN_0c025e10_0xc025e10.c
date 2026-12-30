// FUN_0c025e10 @ 0xc025e10  (thumb)

int FUN_0c025e10(undefined1 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  
  iVar2 = FUN_0c028d00();
  uVar3 = FUN_0c028ce8();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  if (*(char *)(iVar2 + 0x200b25d2) == '\0') {
    unaff_r10 = (undefined1 *)0x200b25d0;
    if (*(char *)(iVar2 + 0x200b25d0) == '\0') {
      unaff_r9 = (undefined1 *)FUN_0c0291c4();
      do {
        iVar4 = func_0x0c0295cc(0);
        if (iVar4 != 0) goto LAB_0c025e5c;
        iVar4 = FUN_0c0291c4();
      } while ((uint)(iVar4 - (int)unaff_r9) < 0x2000);
      *(undefined1 *)(iVar2 + 0x200b25d0) = 1;
    }
  }
LAB_0c025e5c:
  *(char *)(iVar2 + 0x200b25d2) = *(char *)(iVar2 + 0x200b25d2) + '\x01';
  if (2 < bRam200b0660 - 1) goto LAB_0c025e78;
  unaff_r10 = (undefined1 *)0x200b0661;
  unaff_r9 = param_1 + param_2;
  do {
    puVar5 = param_1;
    if (unaff_r9 == param_1) {
LAB_0c025e78:
      cVar1 = *(char *)(iVar2 + 0x200b25d2);
      *(char *)(iVar2 + 0x200b25d2) = cVar1 + -1;
      if (cVar1 == '\x01') {
        func_0x0c029574();
      }
      if (*(char *)(iVar2 + 0x200b25d0) != '\x01') {
        FUN_0c028cf6(uVar3);
        return param_2;
      }
      *(undefined1 *)(iVar2 + 0x200b25d0) = 2;
      FUN_0c028c48(0x11,0x2009e6a3,iVar2);
      func_0x0c02933c(0x200b064d,0x51a,0x2009fe31);
      puVar5 = param_1;
    }
    param_1 = puVar5 + 1;
    func_0x0c02934c(*unaff_r10,*puVar5);
  } while( true );
}


