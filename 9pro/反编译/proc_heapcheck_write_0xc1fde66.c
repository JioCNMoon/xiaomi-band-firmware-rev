// proc_heapcheck_write @ 0xc1fde66  (thumb)

void proc_heapcheck_write(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  
  func_0x0c1baf58();
  func_0x0c1c2f4a();
  func_0x0c1c303a();
  func_0x0c2f3b20(0x200c9c94);
  func_0x0c1c305a();
  func_0x0c1c308a();
  func_0x0c0645e0(0x2c690185);
  vibrate_custom_timer_cb();
  func_0x0c1bafe2();
  iVar1 = func_0x0c434c78();
  if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
    func_0x0c1bafe2();
    func_0x0c1ba810();
    func_0x0c1c307a();
  }
  uVar2 = func_0x0c3bda64(*unaff_r5);
  func_0x0c1baf58(uVar2,0x144,0x58);
  func_0x0c1c309a(uVar2,100,0);
  func_0x0c1c2f3a(uVar2,0xff4788ff,0);
  func_0x0c1c2f4a(uVar2,0xff,0);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bafe2(uVar2,5,0,0xffffffc8);
  func_0x0c433cf8(uVar2);
  uVar3 = func_0x0c0645e0(0x2c690195);
  func_0x0c3bdb78(uVar2,uVar3);
  uVar3 = func_0x0c1c13ec();
  func_0x0c3bdb30(uVar2,uVar3);
  func_0x0c1c1158(uVar2,&UNK_0c27ade5,7,0);
  func_0x0c1bbaba(*unaff_r5,1);
  return;
}


