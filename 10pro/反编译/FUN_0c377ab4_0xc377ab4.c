// FUN_0c377ab4 @ 0xc377ab4  (thumb)

void FUN_0c377ab4(void)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int in_r3;
  uint *puVar5;
  int unaff_r5;
  uint *puVar6;
  undefined4 *unaff_r7;
  uint *unaff_r9;
  
  if (in_r3 << 0x1f < 0) {
    iVar3 = *(int *)(unaff_r5 + 8);
  }
  else {
    iVar3 = unaff_r5 + 1;
  }
  uVar4 = FUN_0c12c2f0(iVar3,0);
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


