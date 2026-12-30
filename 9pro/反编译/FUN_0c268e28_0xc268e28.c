// FUN_0c268e28 @ 0xc268e28  (thumb)

int FUN_0c268e28(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = arc_opa();
  FUN_0c1b913a(iVar1,0xf0);
  uVar2 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(iVar1,uVar2,0);
  *(undefined2 *)(iVar1 + 0x2d8) = 3;
  FUN_0c1c2faa(iVar1,0,0,3,in_r3);
  close_sync_timer(iVar1,&UNK_0c2e5ed1,0);
  FUN_0c1bafe2(iVar1,2,0,0x78);
  return iVar1;
}


