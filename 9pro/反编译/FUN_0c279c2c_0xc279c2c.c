//  @ 0xc279c2c  (thumb)

void FUN_0c279c2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  short unaff_r10;
  uint *puVar5;
  uint *unaff_r11;
  undefined8 uVar6;
  undefined8 uVar7;
  
  do {
    func_0x0c1bc8b8(unaff_r6,unaff_r5,param_3);
    func_0x0c1bc8b8(unaff_r9,unaff_r5,1);
    func_0x0c1bc8b8(unaff_r8,unaff_r5,3);
    func_0x0c1c308a(unaff_r8,3);
    puVar5 = unaff_r11;
    while( true ) {
      func_0x0c1bafe2(unaff_r5,2);
      unaff_r10 = unaff_r10 + 0x4d;
      unaff_r7[4] = unaff_r7[4] + -4;
      unaff_r7[5] = unaff_r7[5] + -4;
      if (unaff_r10 == 0x1ef) {
        return;
      }
      unaff_r5 = func_0x0c1bf09c(*unaff_r7);
      func_0x0c1baf58(unaff_r5,0x128,0x3d);
      func_0x0c1c2faa(unaff_r5);
      func_0x0c1c2f0a(unaff_r5);
      func_0x0c1c2f1a(unaff_r5);
      func_0x0c1c2eea(unaff_r5);
      func_0x0c1c2efa(unaff_r5);
      func_0x0c1c2f3a(unaff_r5,0xff222222);
      func_0x0c1be9ee(unaff_r5);
      func_0x0c1bea14(unaff_r5);
      uVar2 = func_0x0c1bf09c(unaff_r5);
      func_0x0c1c2faa();
      func_0x0c1baf58(uVar2,0x128,0x14);
      func_0x0c1c2f3a(uVar2,0xff373737);
      func_0x0c1c309a(uVar2,6);
      func_0x0c1bbaba(uVar2,0x10);
      func_0x0c1bc8b8(uVar2,unaff_r5,5);
      unaff_r6 = func_0x0c1bf09c(unaff_r5);
      func_0x0c1c2faa();
      if (unaff_r7[2] != 0) {
        uVar6 = func_0x0c485fe4(*puVar5);
        uVar6 = func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40728000);
        uVar7 = func_0x0c485fe4(unaff_r7[2]);
        func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                        (int)((ulonglong)uVar7 >> 0x20));
        func_0x0c486638();
      }
      func_0x0c1baf58(unaff_r6);
      uVar3 = *(uint *)unaff_r7[3];
      unaff_r7[3] = (uint *)unaff_r7[3] + 1;
      func_0x0c1c2f3a(unaff_r6,uVar3 | 0xff000000);
      func_0x0c1c309a(unaff_r6,6);
      func_0x0c1bbaba(unaff_r6,0x10);
      unaff_r9 = func_0x0c1debbc(unaff_r5);
      func_0x0c1c2f3a(unaff_r9,0xff222222);
      uVar2 = func_0x0c2f3b20(0x200c9c9c);
      func_0x0c1c305a(unaff_r9,uVar2);
      if ((byte)(*(char *)(unaff_r7[1] + 0xa2) - 1U) < 10) {
        puVar4 = (undefined4 *)unaff_r7[4];
      }
      else {
        puVar4 = (undefined4 *)unaff_r7[5];
      }
      uVar2 = func_0x0c0645e0(*puVar4);
      func_0x0c1e3e08(unaff_r9,uVar2);
      func_0x0c1b913a(unaff_r9,0xa4);
      func_0x0c1e44d8(unaff_r9,3);
      unaff_r8 = func_0x0c1debbc(unaff_r5);
      func_0x0c1b913a(unaff_r8,0x7c);
      func_0x0c1c2f3a(unaff_r8,0xff222222);
      uVar2 = func_0x0c2f3b20(0x200cdeb0);
      func_0x0c1c305a(unaff_r8,uVar2);
      func_0x0c1c30aa(unaff_r8);
      unaff_r11 = puVar5 + 1;
      func_0x0c1e4450(unaff_r8,0x2c6bd1c8,*puVar5 / 0xe10);
      iVar1 = func_0x0c2e6c94();
      if (iVar1 == 0) break;
      func_0x0c1bc8b8(unaff_r6,unaff_r5,6);
      func_0x0c1bc8b8(unaff_r9,unaff_r5,3);
      func_0x0c1bc8b8(unaff_r8,unaff_r5,1);
      func_0x0c1c308a(unaff_r8,1);
      puVar5 = unaff_r11;
    }
    param_3 = 4;
  } while( true );
}


