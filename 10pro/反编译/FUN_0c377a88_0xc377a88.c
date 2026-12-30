// FUN_0c377a88 @ 0xc377a88  (thumb)

void FUN_0c377a88(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int unaff_r4;
  uint *puVar5;
  uint *puVar6;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  
  *(undefined1 *)(param_4 + unaff_r4) = param_3;
  unaff_r7[3] = 0x5f02;
  FUN_0c36f8d0();
  if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  if ((int)((uint)(byte)*unaff_r6 << 0x1f) < 0) {
    FUN_0c688864(unaff_r6[2],*unaff_r6 & 0xfffffffe);
    puVar5 = (uint *)*unaff_r7;
    if (puVar5 == (uint *)unaff_r7[1]) goto LAB_0c377b74;
  }
  else {
    puVar5 = (uint *)*unaff_r7;
    if (puVar5 == (uint *)unaff_r7[1]) {
LAB_0c377b74:
      puVar6 = puVar5;
      if (puVar5 == (uint *)0x0) {
        return;
      }
      goto LAB_0c377ae4;
    }
  }
  if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
    pbVar3 = (byte *)puVar5[2];
  }
  else {
    pbVar3 = (byte *)((int)puVar5 + 1);
  }
  uVar4 = FUN_0c12c2f0(pbVar3,0,10);
  if ((uVar4 == 0) || (*unaff_r9 < uVar4)) {
    puVar6 = (uint *)*unaff_r7;
    if (puVar6 == (uint *)0x0) {
      return;
    }
    puVar5 = (uint *)unaff_r7[1];
    if (puVar6 == puVar5) goto LAB_0c377ae4;
    do {
      while (puVar1 = puVar5 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar5[-1],*puVar1 & 0xfffffffe);
        puVar5 = puVar1;
        if (puVar6 == puVar1) goto LAB_0c377ae2;
      }
      puVar5 = puVar1;
    } while (puVar6 != puVar1);
  }
  else {
    func_0x0c4c8980();
    FUN_0c12a8bc();
    hostname();
    puVar6 = (uint *)*unaff_r7;
    if (puVar6 == (uint *)0x0) {
      return;
    }
    puVar5 = (uint *)unaff_r7[1];
    if (puVar6 == puVar5) goto LAB_0c377ae4;
    do {
      puVar5 = puVar5 + -3;
      bVar2 = (byte)*puVar5;
      while (-1 < (int)((uint)bVar2 << 0x1f)) {
        if (puVar6 == puVar5) goto LAB_0c377ae2;
        puVar5 = puVar5 + -3;
        bVar2 = (byte)*puVar5;
      }
      FUN_0c688864(puVar5[2],*puVar5 & 0xfffffffe);
    } while (puVar6 != puVar5);
  }
LAB_0c377ae2:
  puVar5 = (uint *)*unaff_r7;
LAB_0c377ae4:
  unaff_r7[1] = puVar6;
  FUN_0c688864(puVar5,unaff_r7[2] - (int)puVar5);
  return;
}


