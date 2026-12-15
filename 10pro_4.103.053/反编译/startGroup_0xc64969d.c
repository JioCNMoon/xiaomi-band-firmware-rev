// startGroup @ 0xc64969d  (thumb)

/* WARNING: Possible PIC construction at 0x0c6496a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6496aa) */
/* WARNING: Removing unreachable block (ram,0x0c6496ca) */
/* WARNING: Removing unreachable block (ram,0x0c6496ae) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool startGroup(void)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_128 [260];
  int iStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  iVar2 = _LAB_0c6496e0;
  puStack_20 = auStack_18 + 8;
  uStack_1c = 0xc6496ab;
  iStack_24 = _LAB_0c6496e0;
  bVar1 = false;
  if (_LAB_0c6496e0 != 0) {
    func_0x0c596e18(auStack_128,0,0x100);
    func_0x0ca46938(auStack_128,0x100,_DAT_0c9137cc,iVar2);
    iVar2 = func_0x0c913604(auStack_128);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


