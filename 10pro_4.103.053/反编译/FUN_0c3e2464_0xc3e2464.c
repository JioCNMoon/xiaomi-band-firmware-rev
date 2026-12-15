// FUN_0c3e2464 @ 0xc3e2464  (thumb)

undefined4 FUN_0c3e2464(int param_1,undefined4 *param_2)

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
  iVar1 = FUN_0c3e23d8();
  if (iVar1 != 0) {
    return 1;
  }
  func_0x0c595e00(&iStack_38,0,0xc);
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
    goto LAB_0c3e24ae;
  }
  uVar4 = func_0x0c5975d8(iVar1,uStack_34,uVar4);
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar4 != 0) goto LAB_0c3e25d2;
  }
  else {
    uVar3 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar3);
    uStack_2c = uVar3 | 1;
    uStack_28 = uVar4;
    iStack_24 = iVar2;
LAB_0c3e25d2:
    iVar2 = func_0x0c595c58(iVar2,iVar1,uVar4);
  }
  *(undefined1 *)(iVar2 + uVar4) = 0;
  if ((int)(uStack_2c << 0x1f) < 0) {
    if (uStack_28 != 0xe) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
      uVar3 = uStack_34 & 0xffff;
      uVar4 = uStack_34 >> 0x10;
      goto LAB_0c3e24ae;
    }
  }
  else if ((byte)uStack_2c >> 1 != 0xe) {
    uVar3 = uStack_34 & 0xffff;
    uVar4 = uStack_34 >> 0x10;
    goto LAB_0c3e24ae;
  }
  iVar1 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2cc17e44,0xe);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  uVar4 = uStack_34 >> 0x10;
  uVar3 = uStack_34 & 0xffff;
  if (iVar1 == 0) {
    uVar4 = uVar4 & 0xfffd;
    iStack_38 = 0x2cc17e34;
    uStack_34 = CONCAT22((short)uVar4,(undefined2)uStack_34);
  }
LAB_0c3e24ae:
  if (uVar3 == 0) {
    uVar3 = 0x1e;
    uStack_34 = CONCAT22(uStack_34._2_2_,0x1e);
  }
  iVar1 = FUN_0c390b04(iStack_38,uVar3,uVar4);
  if ((iVar1 == 0) || (iVar1 == 0x2cd82454)) {
    FUN_0c45f594(1,0x2cc634c0,0x2cc1b614,iStack_38,uStack_34 & 0xffff,uStack_34 >> 0x10);
    FUN_0c45f594(1,0x2cc634c0,0x2cc1b640,0x2cc17e44);
    iVar1 = FUN_0c390b04(0x2cc17e44,uStack_34 & 0xffff,uStack_34._2_2_);
    if (iVar1 == 0) {
      FUN_0c45f594(2,0x2cc634c0,0x2cc1b660);
      return 0;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c390bcc();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0c9c2d70(param_1 + 8,0x2ccef414);
  *(undefined2 *)(param_1 + 0x14) = (undefined2)uStack_34;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(int *)(param_1 + 4) = iVar1;
  FUN_0c9c2ef4(param_1 + 8,param_2 + 1);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x12);
  return 1;
}


