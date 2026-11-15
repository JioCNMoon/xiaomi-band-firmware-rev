//  @ 0xc433082  (thumb)

void FUN_0c433082(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *unaff_r8;
  
  func_0x0c1e4450();
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200c9c9c,0xff,0);
  func_0x0c1e4450(uVar1,0x2c64bb12,0x2c65f041);
  uVar2 = func_0x0c1debbc();
  func_0x0c2eee14(uVar2,0x200c9c9c,0xff,0);
  uVar3 = func_0x0c29b746(*unaff_r8);
  func_0x0c1e4450(uVar2,0x2c6ce08f,uVar3,0x200cec94);
  iVar4 = func_0x0c1bb09c(uVar1);
  iVar5 = func_0x0c1bb09c(uVar2);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar4 + iVar5) / 2),0x12d
                 );
  func_0x0c1bc8b8(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
  func_0x0c1bc8b8(uVar2,uVar1,0x14,0);
  return;
}


