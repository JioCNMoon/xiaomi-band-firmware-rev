// FUN_0c502ebc @ 0xc502ebc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c502cd4) */
/* WARNING: Removing unreachable block (ram,0x0c503090) */
/* WARNING: Removing unreachable block (ram,0x0c502cec) */
/* WARNING: Removing unreachable block (ram,0x0c502d04) */

undefined4 FUN_0c502ebc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined *puStack00000010;
  undefined4 uStack00000014;
  
  uStack00000008 = 0;
  puStack00000010 = &UNK_0c5c219d;
  uStack00000014 = 0x24;
  uStack00000000 = 0;
  uStack0000000c = 6;
  uVar1 = FUN_0c50228c();
  iVar2 = FUN_0c408ae0();
  if (iVar2 != 0) {
    func_0x0c4c82d0(iVar2,0x200007d1,0);
    func_0x0c4c8d78(iVar2,0x200007d1,0);
    func_0x0c4c8090(iVar2);
    func_0x0c4c8bf8(iVar2,3);
  }
  return uVar1;
}


