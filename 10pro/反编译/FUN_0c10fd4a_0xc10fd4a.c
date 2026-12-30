// FUN_0c10fd4a @ 0xc10fd4a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c10fd4a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int unaff_r5;
  undefined4 uVar6;
  int iStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_38 [36];
  
  iStack_70 = param_4;
  iStack_6c = param_3;
  iVar1 = FUN_0c0f9700(param_1,&iStack_84);
  iVar2 = iStack_84;
  if (iVar1 < 0) {
    iVar2 = -iVar1;
    goto LAB_0c10fdea;
  }
  if (iStack_84 == 0) {
    FUN_0c124180(_FUN_0c10fe04,0x6e,0);
LAB_0c10fdde:
    iVar1 = FUN_0c124180(_FUN_0c10fe04,0x73,unaff_r5);
  }
  else {
    unaff_r5 = *(int *)(iStack_84 + 0x10);
    if (unaff_r5 == 0) goto LAB_0c10fdde;
    if (iStack_70 == -1) {
      uVar4 = 4;
      uVar6 = 0;
    }
    else {
      uVar4 = 6;
      uVar6 = 2;
    }
    if (iStack_6c != -1) {
      uVar6 = uVar4;
    }
    FUN_0c141fe0(0,auStack_38);
    if ((*(ushort *)(unaff_r5 + 0xe) & 0xf) == 3) {
      if ((*(int *)(unaff_r5 + 0x10) == 0) ||
         (pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x10) + 0x38), pcVar5 == (code *)0x0)) {
        iVar1 = FUN_0c0f979c(iStack_84);
        iVar2 = 0x26;
        goto LAB_0c10fdea;
      }
      iVar2 = (*pcVar5)(iVar2,auStack_80,uVar6);
    }
    else {
      iVar2 = N3x(unaff_r5,auStack_80,uVar6,0);
    }
    iVar1 = FUN_0c0f979c(iStack_84);
    iStack_84 = iVar2;
    if (-1 < iVar2) {
      return 0;
    }
  }
  iVar2 = -iStack_84;
LAB_0c10fdea:
  piVar3 = (int *)FUN_0c1245bc(iVar1);
  *piVar3 = iVar2;
  return 0xffffffff;
}


