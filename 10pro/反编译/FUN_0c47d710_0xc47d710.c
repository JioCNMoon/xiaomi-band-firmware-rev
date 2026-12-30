// FUN_0c47d710 @ 0xc47d710  (thumb)

void FUN_0c47d710(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_5c;
  undefined8 uStack_58;
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  piVar1 = (int *)func_0x0c4c7a40(0xf0);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cba48bc,0x2cba48b0,0x2cd23310);
    return;
  }
  func_0x0c4c9520(piVar1,0,0xf0);
  func_0x0c4c9520(0x20111528,0,0x48);
  piRam20111570 = piVar1;
  iVar2 = FUN_0c9a7244(param_2);
  *piVar1 = param_1;
  piVar1[1] = iVar2;
  uVar3 = FUN_0c9aa6b0(0x28);
  iVar2 = FUN_0c9a7260(iVar2,uVar3,0,0,0);
  piVar1[2] = iVar2;
  if (cRam20111490 == '\0') {
    uStack_58 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_58,&puStack_4c);
    FUN_0c130d20(4,0x2cba48ec,0x2cba48a8,0x2cd232e4,iStack_38 + 0x76c,iStack_3c + 1,uStack_40,
                 uStack_44,uStack_48,uStack_34);
    iVar2 = FUN_0c980dd0();
    if ((iVar2 == 0) || (iStack_3c < 0xb)) goto LAB_0c47d7cc;
    iVar2 = FUN_0c475c80(0x2cba4918,&iStack_5c);
    if (iVar2 != 4) {
      iStack_5c = iStack_38;
      FUN_0c475c50(0x2cba4918,&iStack_5c);
      goto LAB_0c47d7cc;
    }
    iVar2 = FUN_0c980b60(iStack_38 + 0x76d);
    if ((iVar2 != 0) || (iStack_5c == iStack_38)) goto LAB_0c47d7cc;
    iStack_5c = iStack_38;
    FUN_0c475c50(0x2cba4918,&iStack_5c,4);
  }
  if ((param_2 != 0) && (param_1 != 0)) {
    uRam20111574 = FUN_0c475d18(param_2,param_1);
    puStack_4c = &UNK_0c53d3e9;
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_48 = FUN_0c125c38(0x2cba486c);
    uVar3 = uRam20111574;
    uVar4 = FUN_0c125c38(0x2cba4880);
    uVar5 = FUN_0c125c38(0x2cba4898);
    FUN_0c475d84(uVar3,0x2cb974dc,uVar4,uVar5,puStack_4c,uStack_48,uStack_44,uStack_40,iStack_3c,1);
  }
LAB_0c47d7cc:
  *(int **)(param_1 + 0x3c) = piVar1;
  FUN_0c141fe0(1,0x20111578);
  uRam20111588 = FUN_0c131664(0);
  uRam20111494 = FUN_0c981450(0x280001,&UNK_0c53e21d,0);
  return;
}


