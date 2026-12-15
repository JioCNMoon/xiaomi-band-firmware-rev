// FUN_0cb68fdc @ 0xcb68fdc  (thumb)

void FUN_0cb68fdc(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = *(undefined1 *)(param_2 + 0xe);
  uVar3 = *(undefined1 *)(param_2 + 8);
  uVar4 = *(undefined1 *)(param_2 + 7);
  uVar1 = *(ushort *)(param_2 + 0xc);
  uVar5 = FUN_0cb5fba0(*piRam2014f51c + 8);
  if (uVar5 < 0x81) {
    iVar6 = FUN_0cb6a16c(param_2 + 1,0,0x42);
    *(undefined1 *)(iVar6 + 0x4f) = uVar4;
    FUN_0cb69eb8(1,iVar6,param_2 + 9,uVar2,param_2 + 0xf,uVar3);
    *(ushort *)(iVar6 + 0x4c) = ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
    return;
  }
  FUN_0cb5f1e4(0x2cd1f2f0,*(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 5),
               *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 3),
               *(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1),uVar2);
  return;
}


