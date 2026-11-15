//  @ 0xc2102a4  (thumb)

void FUN_0c2102a4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  do {
    func_0x0c1bba44(unaff_r8,1);
    *unaff_r6 = unaff_r5;
    do {
      puVar3 = unaff_r6;
      unaff_r6 = puVar3 + 0xe;
      if (unaff_r6 == *(undefined4 **)(unaff_r7 + 4)) {
        return;
      }
    } while (unaff_r9 != 0);
    unaff_r5 = func_0x0c1bf09c();
    func_0x0c2f3a00();
    func_0x0c1c2f4a(unaff_r5,0);
    func_0x0c44f0f4(unaff_r5,0);
    func_0x0c1b913a(unaff_r5,0xa1);
    func_0x0c1b916c(unaff_r5,0x27d1);
    func_0x0c1c1158(unaff_r5,&UNK_0c294bb5,0,unaff_r6);
    func_0x0c1bba44(unaff_r5,2);
    func_0x0c1bbaba(unaff_r5,0x10);
    uVar1 = func_0x0c1bf09c(unaff_r5);
    func_0x0c2f3a00();
    func_0x0c1b913a(uVar1,0xa0);
    func_0x0c1b916c(uVar1,0x80);
    func_0x0c1c309a(uVar1,0x24,0);
    func_0x0c1c2f3a(uVar1,0xff222222,0);
    func_0x0c1bafe2(uVar1,2,0);
    func_0x0c1deba0(uVar1);
    func_0x0c1efff6();
    FUN_0c2100ec(uVar1,puVar3[0x15]);
    func_0x0c1bba44(uVar1,2);
    func_0x0c1bba44(uVar1,0x4000);
    func_0x0c1c2efa(uVar1,0);
    func_0x0c1c2eea(uVar1,0);
    uVar2 = func_0x0c1deba0(unaff_r5);
    func_0x0c1e17d8();
    func_0x0c1f0074(uVar2,0);
    func_0x0c1bc8b8(uVar2,uVar1,3,6);
    func_0x0c1bba44(uVar2,2);
    func_0x0c1bba44(uVar2,0x4000);
    func_0x0c1bba44(uVar2,1);
    unaff_r8 = func_0x0c1debbc(unaff_r5);
    func_0x0c2eee14(unaff_r8,0x200c9098,0xff,0);
    func_0x0c1baf58(unaff_r8,0x102,0x27d1);
    func_0x0c1c308a(unaff_r8,2,0);
    func_0x0c1c2efa(unaff_r8,4,0);
    func_0x0c1c2eea(unaff_r8,0);
    func_0x0c1e3e08(unaff_r8,puVar3[0x18]);
    func_0x0c1efff6(unaff_r8);
    func_0x0c1bc8b8(unaff_r8,uVar1,0xe,0);
  } while( true );
}


