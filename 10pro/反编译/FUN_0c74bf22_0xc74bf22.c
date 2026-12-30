// FUN_0c74bf22 @ 0xc74bf22  (thumb)

void FUN_0c74bf22(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint in_r3;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r8;
  undefined4 *unaff_r10;
  ushort unaff_r11;
  
  do {
    if (in_r3 == unaff_r8) {
LAB_0c74bf72:
      bVar1 = *(byte *)(unaff_r4 + 4);
      bVar4 = bVar1;
      if (bVar1 < 0xfe) {
        bVar4 = bVar1 + 1;
      }
      if (bVar1 < 0xfe) {
        *(byte *)(unaff_r4 + 4) = bVar4;
      }
      uVar3 = FUN_0c73f1cc(unaff_r5);
      *unaff_r4 = uVar3;
      return;
    }
    do {
      unaff_r4 = (undefined4 *)unaff_r4[-2];
      if (unaff_r4 == (undefined4 *)0x0) {
        unaff_r4 = (undefined4 *)FUN_0c72ac14(0x14);
        *(undefined2 *)(unaff_r4 + 3) = 0xffff;
        *(ushort *)((int)unaff_r4 + 0xe) = unaff_r11 | *(ushort *)((int)unaff_r4 + 0xe);
        uVar3 = uRam2013bd98;
        uVar5 = unaff_r6[1];
        unaff_r4[1] = *unaff_r6;
        unaff_r4[2] = uVar5;
        FUN_0c780c98(uVar3);
        unaff_r5 = unaff_r4 + 1;
        FUN_0c72ac34(*(int *)*unaff_r10 + 0x10,unaff_r4);
        FUN_0c780ca8(uRam2013bd98);
        goto LAB_0c74bf72;
      }
      unaff_r5 = unaff_r4 + 1;
      iVar2 = FUN_0c73f378();
    } while (iVar2 == 0);
    in_r3 = ((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x14) >> 0x1c;
  } while( true );
}


