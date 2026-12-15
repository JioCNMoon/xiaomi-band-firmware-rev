// FUN_0c5655ac @ 0xc5655ac  (thumb)

undefined4 FUN_0c5655ac(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_70 [64];
  undefined1 auStack_30 [36];
  
  iVar1 = FUN_0c28756c(uRam2cdbc564,0);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc30974,0x2cc3096c,*puVar4);
  }
  else {
    func_0x0c596e18(auStack_70,0,0x60);
    iVar2 = FUN_0c287658(iVar1,0xa9b,auStack_70);
    if (-1 < iVar2) {
      FUN_0c2874e0(iVar1);
      uVar3 = FUN_0c565bfc(auStack_30);
      return uVar3;
    }
    FUN_0c2874e0(iVar1);
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3098c,0x2cc3096c,*puVar4);
  }
  return 0xff;
}


