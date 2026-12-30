// FUN_0c252800 @ 0xc252800  (thumb)

void FUN_0c252800(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  
  FUN_0c1bafe2(*unaff_r6,2,0xffffffca,0x4a);
  uRam200ccfcc = FUN_0c1deba0();
  ingore_call_or_msg(uRam200ccfcc,0x2c6ae8d2);
  FUN_0c1bafe2(uRam200ccfcc,2,0x36,0x4a);
  uRam200ccfbc = FUN_0c1debbc();
  FUN_0c2eee14(uRam200ccfbc,0x200cba94,0xff);
  check_support_language(uRam200ccfbc,0x2c64bb12,0x2c65575d);
  FUN_0c1bafe2(uRam200ccfbc,3,0xffffff61,0x8c);
  uRam200ccfc0 = FUN_0c1debbc();
  FUN_0c2eee14(uRam200ccfc0,0x200c9cac,0x99);
  uVar2 = uRam200ccfc0;
  uVar1 = FUN_0c0645e0(0x2c6ae80b);
  check_support_language(uVar2,0x2c64bb12,uVar1);
  FUN_0c1bafe2(uRam200ccfc0,1,0xb9,0xbd);
  uVar2 = FUN_0c1debbc();
  FUN_0c2eee14(uVar2,0x200c9c9c,0xb2);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2);
  get_connect_state(uVar2);
  uVar1 = FUN_0c0645e0(0x2c6ae0a7);
  check_support_language(uVar2,0x2c6550d3,uVar1);
  FUN_0c1bafe2(uVar2,2);
  uVar2 = lv_led();
  uVar1 = FUN_0c0645e0(0x2c6ae8fa);
  FUN_0c2504b8(uVar2,0xff277af7,0xffffffa4,uVar1);
  uVar2 = lv_led();
  uVar1 = FUN_0c0645e0(0x2c6ae914);
  FUN_0c2504b8(uVar2,0xff222222,0xfffffffc,uVar1);
  uRam200ccfd0 = FUN_0c1da288(&UNK_0c2d26f5,200);
  return;
}


