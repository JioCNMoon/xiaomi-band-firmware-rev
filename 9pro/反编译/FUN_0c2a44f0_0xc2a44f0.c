// FUN_0c2a44f0 @ 0xc2a44f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a44f0(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sStack_4c;
  short sStack_4a;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  if ((*(byte *)(param_2 + 2) & 0x7f) != 4) {
    return;
  }
  iVar5 = param_2[1];
  sVar1 = *(short *)(iVar5 + 0x16);
  iVar4 = (int)sVar1;
  piVar2 = (int *)FUN_0c1c073c(*param_2,0);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0x2c68da38)) {
    iVar4 = 0;
  }
  FUN_0c1b9f2c(uRam200bf388,&sStack_4c);
  uStack_48 = CONCAT22(sVar1 + ((short)((*(short *)(iVar5 + 0x1a) + 1) - sVar1) >> 1),
                       *(short *)(iVar5 + 0x14) +
                       ((short)((*(short *)(iVar5 + 0x18) + 1) - *(short *)(iVar5 + 0x14)) >> 1));
  iVar5 = FUN_0c2e6c74();
  iVar3 = (int)sStack_4c;
  if (iVar5 == 0) {
    if (0x14 < iVar3) {
      iVar4 = sStack_4a - iVar4;
      if ((iVar4 < 0x87) || (0xe3 < iVar3)) {
        if ((0x40 < (iVar3 - 0xf1U & 0xffff)) || (0x3e < iVar4 - 0x85U)) goto LAB_0c2a45fe;
        goto LAB_0c2a45b8;
      }
      if (iVar4 < 0xc6) goto LAB_0c2a4572;
    }
LAB_0c2a45fe:
    func_0x0c4349c0(auStack_44,0,0x2c);
    uStack_40 = CONCAT22(4,(undefined2)uStack_40);
    puStack_30 = &UNK_0c43b139;
    puStack_24 = &UNK_0c43b1dd;
    FUN_0c3ca7b4(auStack_44);
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000,uStack_48);
  }
  else {
    if (iVar3 < 99) {
      if (iVar3 < 0x15) goto LAB_0c2a45fe;
LAB_0c2a45a8:
      if ((0x3e < (sStack_4a - iVar4) - 0x85U) || (0x55 < iVar3)) goto LAB_0c2a45fe;
LAB_0c2a45b8:
      func_0x0c4349c0(auStack_44,0,0x2c);
      uStack_40 = CONCAT22(4,(undefined2)uStack_40);
      uStack_38 = 1;
      puStack_30 = (undefined *)_FUN_0c2a4638;
      puStack_24 = (undefined *)0xc4364bd;
    }
    else {
      if ((0x3e < (sStack_4a - iVar4) - 0x87U) || (0x131 < iVar3)) goto LAB_0c2a45a8;
LAB_0c2a4572:
      func_0x0c4349c0(auStack_44,0,0x2c);
      uStack_40 = CONCAT22(4,(undefined2)uStack_40);
      puStack_30 = (undefined *)_FUN_0c2a4638;
      puStack_24 = (undefined *)0xc4364bd;
      FUN_0c3ca7b4(auStack_44);
      uStack_40 = 0x40001;
    }
    FUN_0c3ca7b4(auStack_44);
  }
  return;
}


