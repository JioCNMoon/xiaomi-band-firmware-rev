//  @ 0xc1f0a60  (thumb)

void FUN_0c1f0a60(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c1c2f3a();
  func_0x0c1c2f4a();
  func_0x0c1c1158();
  iVar1 = func_0x0c3be7dc();
  uVar2 = func_0x0c0645e0(0x2c68991a);
  func_0x0c3c3b06(iVar1,uVar2);
  func_0x0c1baf58(iVar1,0xf0,0x60);
  uVar2 = *(undefined4 *)(iVar1 + 0x68);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  func_0x0c2eee14(uVar2,0x200c90b8,0xff);
  func_0x0c1b913a(*(undefined4 *)(unaff_r7 + 4),0xdc);
  func_0x0c1c308a(*(undefined4 *)(unaff_r7 + 4),2);
  get_connect_state(*(undefined4 *)(unaff_r7 + 4),3);
  func_0x0c1c2f3a(iVar1,0xffffffff);
  func_0x0c1c2f4a(iVar1,0x19);
  func_0x0c1c1158(iVar1,&UNK_0c270ec1,7,6);
  func_0x0c1bc8b8();
  func_0x0c1bc8b8();
  func_0x0c1bc8b8();
  func_0x0c1bc8b8(iVar1);
  return;
}


