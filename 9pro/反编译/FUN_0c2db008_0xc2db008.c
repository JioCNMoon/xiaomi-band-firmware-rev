//  @ 0xc2db008  (thumb)

void FUN_0c2db008(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  while( true ) {
    func_0x0c1c2faa(param_1,param_3);
    func_0x0c1c309a(unaff_r6,0x55,0);
    func_0x0c1baf58(unaff_r6,0x144,0x8c);
    uVar1 = func_0x0c1debbc(unaff_r6);
    func_0x0c1baf58(uVar1,0x40);
    func_0x0c1bafe2(uVar1,1,0x1e,0x26);
    func_0x0c068300(unaff_r7 + 0xc,0x2c77f1f0,*(int *)(unaff_r7 + 4) + 1);
    func_0x0c1e3e08(uVar1,unaff_r7 + 0xc);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1c309a(uVar1,0x7fff,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar1,uVar2,0);
    func_0x0c1c2f4a(uVar1,0x19,0);
    func_0x0c2eebd0();
    func_0x0c1c0d2c(uVar1);
    func_0x0c1c2d28(uVar1);
    func_0x0c1c0d2c(uVar1);
    func_0x0c1c2d28(uVar1);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0xff,0);
    uVar1 = func_0x0c1debbc(unaff_r6);
    func_0x0c1e44d8(uVar1,1);
    func_0x0c1baf58(uVar1,0x130,0x30);
    func_0x0c1bafe2(uVar1,1,0x72,0x1b);
    func_0x0c1e3e08(uVar1,*(undefined4 *)
                           (*(int *)(unaff_r9 + 0x1d8) + *(int *)(unaff_r7 + 4) * 8 + 4));
    func_0x0c1c308a(uVar1,1,0);
    func_0x0c44f0b8(uVar1);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0xff,0);
    uVar1 = func_0x0c1debbc(unaff_r6);
    func_0x0c1e44d8(uVar1,1);
    func_0x0c1baf58(uVar1,0x130,0x22);
    func_0x0c1bafe2(uVar1,1,0x72,0x4d);
    func_0x0c1e3e08(uVar1,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + *(int *)(unaff_r7 + 4) * 8));
    func_0x0c1c308a(uVar1,1,0);
    func_0x0c4336dc(uVar1);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    unaff_r5 = unaff_r5 + 1;
    if (*(ushort *)(unaff_r9 + 0x1d6) <= unaff_r5) break;
    *(int *)(unaff_r7 + 4) = (int)(short)unaff_r5;
    param_1 = func_0x0c1bf09c();
    func_0x0c1f0074(param_1,0);
    func_0x0c1bbaba(param_1,0x10);
    uVar1 = func_0x0c1c13ec();
    func_0x0c1c2f3a(param_1,uVar1,0);
    func_0x0c1c2f4a(param_1,0x19,0);
    param_3 = 0;
    unaff_r6 = param_1;
  }
  func_0x0c269448();
  return;
}


