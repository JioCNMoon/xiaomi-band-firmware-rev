// FUN_0c8f5254 @ 0xc8f5254  (thumb)

void FUN_0c8f5254(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int *in_r3;
  int *unaff_r4;
  uint uVar8;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r11;
  undefined8 uVar9;
  
  do {
    if (unaff_r6 == *(byte *)(in_r3 + 5)) {
      if (-1 < (int)((uint)*(byte *)(in_r3 + 2) << 0x1f)) {
        uVar6 = in_r3[3];
        uVar7 = in_r3[4];
        *unaff_r11 = in_r3[2];
        unaff_r11[1] = uVar6;
        unaff_r11[2] = uVar7;
        goto LAB_0c8f526c;
      }
      uVar6 = in_r3[3];
      iVar4 = in_r3[4];
      if (uVar6 < 0xb) {
        *(char *)unaff_r11 = (char)(uVar6 << 1);
        func_0x0ca00680((undefined1 *)((int)unaff_r11 + 1),iVar4,uVar6 + 1);
        goto LAB_0c8f526c;
      }
      if (0xffffffef < uVar6) {
        uVar9 = heapcheck();
        puVar5 = (undefined4 *)uVar9;
        *puVar5 = 0x2cdb3f48;
        puVar5[1] = (int)((ulonglong)uVar9 >> 0x20);
        puVar5[2] = 0;
        return;
      }
      uVar8 = uVar6 + 0x10 & 0xfffffff0;
      uVar7 = FUN_0c689664(uVar8);
      *unaff_r11 = uVar8 | 1;
      unaff_r11[1] = uVar6;
      unaff_r4 = *(int **)(unaff_r7 + 0x78);
      unaff_r11[2] = uVar7;
      func_0x0ca00680(uVar7,iVar4,uVar6 + 1);
      if (unaff_r4 == (int *)0x0) goto LAB_0c8f52a8;
      goto LAB_0c8f526c;
    }
    in_r3 = (int *)*in_r3;
  } while (in_r3 != (int *)0x0);
  uVar6 = *(uint *)(unaff_r7 + 0x30);
  uVar7 = *(uint *)(unaff_r7 + 0x34);
  *unaff_r11 = *(uint *)(unaff_r7 + 0x2c);
  unaff_r11[1] = uVar6;
  unaff_r11[2] = uVar7;
  if (unaff_r4 != (int *)0x0) {
LAB_0c8f526c:
    bVar1 = *(byte *)(unaff_r4 + 2);
    piVar3 = (int *)*unaff_r4;
    while( true ) {
      piVar2 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r4[4],unaff_r4[2] & 0xfffffffe);
        FUN_0c688864(unaff_r4,0x18);
      }
      else {
        FUN_0c688864(unaff_r4,0x18);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 2);
      piVar3 = (int *)*piVar2;
      unaff_r4 = piVar2;
    }
  }
LAB_0c8f52a8:
  iVar4 = *(int *)(unaff_r7 + 0x70);
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,*(int *)(unaff_r7 + 0x74) << 2);
  }
  return;
}


