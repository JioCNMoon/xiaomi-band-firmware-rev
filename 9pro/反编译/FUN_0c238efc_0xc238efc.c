//  @ 0xc238efc  (thumb)

void FUN_0c238efc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  
  uRam200cbbd0 = 1;
  uVar1 = func_0x0c1deba0(*(undefined4 *)(unaff_r5 + 4));
  func_0x0c1c4020(0x2c6a5189,unaff_r7 + 4);
  func_0x0c1baf58(uVar1,(uint)(*(int *)(unaff_r7 + 4) << 0xb) >> 0x15,
                  ((uint)*(ushort *)(unaff_r7 + 6) << 0x10) >> 0x15);
  func_0x0c1e17d8(uVar1,0x2c6a5189);
  func_0x0c1bafe2(uVar1,2,0,0xa8);
  platformVersionCode();
  uRam200cbbd4 = func_0x0c1da288(&UNK_0c2b8ed9,3000,0);
  uVar2 = func_0x0c1debbc(*(undefined4 *)(unaff_r5 + 4));
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1bafe2(uVar2,2,0,0x112);
  uVar3 = func_0x0c0645e0(0x2c6a56d5);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1baf58(uVar2,0x130,0x27d1);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bafe2(uVar2,9,0,0x3a);
  func_0x0c1bc8b8(uVar1,uVar2,0xb,0);
  func_0x0c1c1158(*(undefined4 *)(unaff_r5 + 4),&UNK_0c2b9521,0);
  return;
}


