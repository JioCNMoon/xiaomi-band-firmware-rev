// FUN_0c10fca6 @ 0xc10fca6  (thumb)

undefined4 FUN_0c10fca6(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int unaff_r4;
  int iVar4;
  int iStack_7c;
  undefined1 auStack_78 [8];
  uint uStack_70;
  undefined1 auStack_30 [32];
  
  uStack_70 = param_4 & 0x1ff;
  iVar1 = FUN_0c0f9700(param_1,&iStack_7c);
  iVar4 = iStack_7c;
  if (iVar1 < 0) {
    iVar4 = -iVar1;
    goto LAB_0c10fd2c;
  }
  if (iStack_7c == 0) {
    FUN_0c124180(0x2cb27078,0x6e,0);
LAB_0c10fd20:
    iVar1 = FUN_0c124180(0x2cb27078,0x73,unaff_r4);
  }
  else {
    unaff_r4 = *(int *)(iStack_7c + 0x10);
    if (unaff_r4 == 0) goto LAB_0c10fd20;
    FUN_0c141fe0(0,auStack_30);
    if ((*(ushort *)(unaff_r4 + 0xe) & 0xf) == 3) {
      if ((*(int *)(unaff_r4 + 0x10) == 0) ||
         (pcVar3 = *(code **)(*(int *)(unaff_r4 + 0x10) + 0x38), pcVar3 == (code *)0x0)) {
        iVar1 = FUN_0c0f979c(iStack_7c);
        iVar4 = 0x26;
        goto LAB_0c10fd2c;
      }
      unaff_r4 = (*pcVar3)(iVar4,auStack_78,1);
    }
    else {
      unaff_r4 = N3x(unaff_r4,auStack_78,1,0);
    }
    iVar1 = FUN_0c0f979c(iStack_7c);
    if (-1 < unaff_r4) {
      return 0;
    }
  }
  iVar4 = -unaff_r4;
LAB_0c10fd2c:
  piVar2 = (int *)FUN_0c1245bc(iVar1);
  *piVar2 = iVar4;
  return 0xffffffff;
}


