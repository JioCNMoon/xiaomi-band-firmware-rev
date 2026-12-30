// FUN_0c55999c @ 0xc55999c  (thumb)

void FUN_0c55999c(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c4c8960();
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x10),1);
  func_0x0c4c7dc8();
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x1c),1);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x24),0x2cb2a444);
  uRam2011cc1c = unaff_r5;
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x24),1);
  func_0x0c4c90a8(*(undefined4 *)(*unaff_r4 + 0xbc));
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0xbc),1);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x28),1);
  if (*(int *)(*unaff_r4 + 0x40) != 0) {
    func_0x0c4c91b0(*(int *)(*unaff_r4 + 0x40),1);
  }
  FUN_0c5595a8();
  if (iRam2011cc30 != 0) {
    FUN_0c2239dc();
  }
  iVar1 = *(int *)(*unaff_r4 + 4);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x18) = *(ushort *)(iVar1 + 0x18) & 0xfe7f | 0x100;
  }
  if (iRam2011cc34 == 0) {
    FUN_0c5558d4();
  }
  iRam2011cc34 = 0;
  FUN_0c5557ac();
  if (iRam2011cc38 != 0) {
    FUN_0c98151c();
    iRam2011cc38 = 0;
  }
  uRam2011cc18 = 0;
  uRam2011cc17 = 3;
  FUN_0c557a84();
  uRam2011cc18 = 0;
  return;
}


