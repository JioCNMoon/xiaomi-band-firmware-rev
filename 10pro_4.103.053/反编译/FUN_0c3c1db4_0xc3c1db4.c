// FUN_0c3c1db4 @ 0xc3c1db4  (thumb)

int FUN_0c3c1db4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  if (((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0x1c), iVar3 != 0)) && (param_1 != (int *)0x0)) {
    if (*(char *)(iVar3 + 0x90) != '\0') {
      iVar2 = FUN_0c283d44(iVar3);
      if (iVar2 < 0) {
        FUN_0c3c2048(3,0x2cc115ec,0x2cc063dc,0x18c,0x2cc1128c,0x2cc063dc,iVar2);
      }
      else {
        *(undefined1 *)(iVar3 + 0x90) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        FUN_0c283e08(iVar3,&UNK_0c3c2015);
      }
    }
    FUN_0c3c2024(1,0x2cc11630,0x2cc063dc,0x199,0x2cc063dc);
    iVar1 = FUN_0c3a1064(param_1,*(undefined4 *)(iVar3 + 0x84));
    if (iVar1 != 0) {
      FUN_0c3a0c34(param_1,*(undefined4 *)(iVar3 + 0x84));
    }
    iVar1 = FUN_0c3a1064(param_1,*(undefined4 *)(iVar3 + 0x88));
    if (iVar1 != 0) {
      if (param_1 == (int *)0x0) {
        FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
      }
      else {
        if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(iVar3 + 0x88));
          return iVar1;
        }
        FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
      }
      return 0;
    }
  }
  return iVar1;
}


