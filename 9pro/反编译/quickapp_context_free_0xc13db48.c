// quickapp_context_free @ 0xc13db48  (thumb)

int quickapp_context_free
              (undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
              ushort param_6,char *param_7,int param_8)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  char acStack_128 [260];
  
  iVar8 = param_8;
  pcVar6 = param_7;
  if (param_6 < 10000) {
    for (piVar7 = (int *)0x2c659084; *piVar7 != 0; piVar7 = piVar7 + 2) {
      iVar8 = func_0x0c434c78(param_5);
      if (iVar8 == 0) {
        pcVar5 = (char *)piVar7[1];
        goto LAB_0c13db8c;
      }
    }
    pcVar5 = (char *)0x0;
LAB_0c13db8c:
    FUN_0c13665c(acStack_128,0x100,0x2c6578a3,pcVar6);
    uVar10 = FUN_0c138714(param_1,param_6,pcVar6);
    bVar9 = pcVar5 == pcVar6;
LAB_0c13dbae:
    pcVar5 = (char *)(uint)bVar9;
    param_2 = (char *)0x0;
    pcVar6 = acStack_128;
    pcVar2 = (char *)0x0;
  }
  else {
    if (29999 < param_6) {
      FUN_0c13665c(acStack_128,0x100,0x2c6578a8,&param_7,param_7,param_8);
      uVar10 = FUN_0c138714(param_1,param_6,pcVar6,iVar8);
      bVar9 = iVar8 == 0 && pcVar6 == (char *)0x0;
      goto LAB_0c13dbae;
    }
    if (param_6 < 20000) {
      if (param_7 == (char *)0x0) goto LAB_0c13dbd2;
      if (param_2 == (char *)0x0) {
        pcVar2 = (char *)0x1;
        pcVar5 = (char *)0x0;
        pcVar6 = (char *)0x2c657894;
      }
      else {
        pcVar5 = (char *)0x0;
        pcVar2 = (char *)0x0;
      }
    }
    else if (param_7 == (char *)0x0) {
LAB_0c13dbd2:
      pcVar5 = (char *)0x1;
      pcVar2 = param_7;
      param_2 = param_7;
    }
    else {
      pcVar5 = (char *)0x0;
      pcVar2 = (char *)0x1;
      pcVar6 = (char *)0x2c657883;
      param_2 = pcVar5;
    }
    uVar10 = FUN_0c138714(param_1,param_6);
  }
  iVar1 = (int)uVar10;
  iVar8 = *(int *)(param_3 + 0x20);
  if (iVar8 != 0) {
    if ((pcVar5 == (char *)0x0) && (iVar1 == 0)) {
      if (pcVar2 == (char *)0x0) {
        if (param_2 != (char *)0x0) {
          if (param_6 == 0x271f) {
            uVar3 = *(undefined4 *)(param_4 + 0x50);
            uVar4 = *(undefined4 *)(param_4 + 0x54);
          }
          else {
            uVar3 = 0xffffffff;
            uVar4 = 0xffffffff;
          }
          iVar8 = hide_snapshot(pcVar6,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar4);
          if (iVar8 == 0) {
            iVar1 = 0x1b;
          }
          else {
            iVar1 = func_0x0c1433c6(0x200bd7fc,0x2c6578ce,param_5,iVar8);
          }
          goto LAB_0c13dca0;
        }
        iVar1 = func_0x0c1433c6(0x200bd7fc,0x2c6578ef,param_5,pcVar6);
      }
      else {
        uVar3 = 0x2c6d3f50;
        if (*pcVar6 != 'o') {
          uVar3 = 0x2c62996e;
        }
        iVar1 = func_0x0c1433c6(0x200bd80c,0x2c6578b9,param_5,uVar3,pcVar6);
      }
    }
    iVar8 = 0;
  }
LAB_0c13dca0:
  func_0x0c070790(iVar8);
  return iVar1;
}


