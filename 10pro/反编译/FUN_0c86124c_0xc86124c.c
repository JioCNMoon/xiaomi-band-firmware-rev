// FUN_0c86124c @ 0xc86124c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c86124c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0c8611c0();
  if (iVar1 != 0) {
    return 1;
  }
  func_0x0c4c9520(&iStack_38,0,0xc);
  uStack_34 = param_2[4];
  uStack_30 = *param_2;
  if ((int)((uint)*(byte *)(param_2 + 1) << 0x1f) < 0) {
    iVar1 = param_2[3];
  }
  else {
    iVar1 = (int)param_2 + 5;
  }
  uVar4 = uStack_34 >> 0x10;
  iStack_38 = iVar1;
  if (-1 < (int)(uStack_34 << 0xe)) {
    uVar3 = uStack_34 & 0xffff;
    goto LAB_0c861296;
  }
  uVar4 = func_0x0c4c85b0(iVar1,uStack_34,uVar4);
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar4 != 0) goto LAB_0c8613ba;
  }
  else {
    uVar3 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    uStack_2c = uVar3 | 1;
    uStack_28 = uVar4;
    iStack_24 = iVar2;
LAB_0c8613ba:
    iVar2 = func_0x0c4c7d80(iVar2,iVar1,uVar4);
  }
  *(undefined1 *)(iVar2 + uVar4) = 0;
  if ((int)(uStack_2c << 0x1f) < 0) {
    if (uStack_28 != 0xe) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
      uVar3 = uStack_34 & 0xffff;
      uVar4 = uStack_34 >> 0x10;
      goto LAB_0c861296;
    }
  }
  else if ((byte)uStack_2c >> 1 != 0xe) {
    uVar3 = uStack_34 & 0xffff;
    uVar4 = uStack_34 >> 0x10;
    goto LAB_0c861296;
  }
  iVar1 = FUN_0c15da8c(&uStack_2c,0,0xffffffff,0x2cb85db0,0xe);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  uVar4 = uStack_34 >> 0x10;
  uVar3 = uStack_34 & 0xffff;
  if (iVar1 == 0) {
    uVar4 = uVar4 & 0xfffd;
    iStack_38 = 0x2cb85dc0;
    uStack_34 = CONCAT22((short)uVar4,(undefined2)uStack_34);
  }
LAB_0c861296:
  if (uVar3 == 0) {
    uVar3 = 0x1e;
    uStack_34 = CONCAT22(uStack_34._2_2_,0x1e);
  }
  iVar1 = FUN_0c7a03b0(iStack_38,uVar3,uVar4);
  if ((iVar1 == 0) || (iVar1 == 0x2cce1734)) {
    FUN_0c9089b4(1,_FUN_0c8613ec,0x2cca59dc,iStack_38,uStack_34 & 0xffff,uStack_34 >> 0x10);
    FUN_0c9089b4(1,_FUN_0c8613ec,0x2cca5a08,0x2cb85db0);
    iVar1 = FUN_0c7a03b0(0x2cb85db0,uStack_34 & 0xffff,uStack_34._2_2_);
    if (iVar1 == 0) {
      FUN_0c9089b4(2,_FUN_0c8613ec,0x2cca5a28);
      return 0;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c7a0478();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0c15d974(param_1 + 8,0x2cb31d9c);
  *(undefined2 *)(param_1 + 0x14) = (undefined2)uStack_34;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(int *)(param_1 + 4) = iVar1;
  FUN_0c15daf8(param_1 + 8,param_2 + 1);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x12);
  return 1;
}


