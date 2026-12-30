// FUN_0c224810 @ 0xc224810  (thumb)

int FUN_0c224810(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = FUN_0c1267d0(unaff_r7 + 0x1c);
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_0c12a8bc(unaff_r4 + 0x84,0x21,0x2cb417c4,unaff_r7 + 0x1c);
  FUN_0c12a8bc(unaff_r4 + 0xa5,0x21,0x2cb417c4,unaff_r7 + 0x51);
  func_0x0c4c8980(unaff_r7 + 0xb0,0,0xff);
  iVar5 = unaff_r4 + 0x108;
  FUN_0c31adb0(0x2cb3ecd8,unaff_r7 + 0xb0,0x2cb5d448);
  FUN_0c130ab8(iVar5,unaff_r7 + 0xb0,0x21);
  *(int *)(unaff_r7 + 4) = iVar5;
  uVar3 = func_0x0c4c85b0(iVar5);
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  puVar6 = (undefined4 *)(unaff_r7 + 0xc);
  iVar2 = FUN_0c2253c0(0x2cc90e88,*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),puVar6
                      );
  if (iVar2 == 0) {
    FUN_0c225c68(*puVar6,*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x14);
    FUN_0c130bd8(iVar5,*(undefined4 *)(unaff_r7 + 0x14),0x20);
    uVar3 = *puVar6;
    *(undefined1 *)(unaff_r4 + 0x128) = 0;
    aod_alarm_cb(uVar3);
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x14));
  }
  *(undefined4 *)(unaff_r7 + 0xb0) = 0;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  iVar2 = FUN_0c110a98(0x2cb3771c,3);
  if (iVar2 < 0) {
    piVar4 = (int *)FUN_0c1245bc();
    iVar5 = -*piVar4;
  }
  else {
    iVar5 = FUN_0c1101a4(iVar2,0x2801,unaff_r7 + 0xb0);
    if (iVar5 == 0) {
      FUN_0c0f9e48(iVar2);
      goto LAB_0c2248ba;
    }
    FUN_0c0f9e48(iVar2);
  }
  if (iVar5 < 0) {
    return iVar5;
  }
LAB_0c2248ba:
  uVar1 = *(ushort *)(unaff_r7 + 0xb4);
  *(uint *)(unaff_r4 + 0x170) = (uint)*(ushort *)(unaff_r7 + 0xb2);
  *(uint *)(unaff_r4 + 0x174) = (uint)uVar1;
  bVar7 = (int)*(float *)(unaff_r4 + 0x178) == 0;
  *(uint *)(unaff_r4 + 0x178) =
       (uint)bVar7 * 0x3f800000 + (uint)!bVar7 * (int)*(float *)(unaff_r4 + 0x178);
  return iVar5;
}


