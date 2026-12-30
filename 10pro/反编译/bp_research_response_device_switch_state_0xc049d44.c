// bp_research_response_device_switch_state @ 0xc049d44  (thumb)

void bp_research_response_device_switch_state
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if (param_1 != 0) goto LAB_0c049d78;
  if (param_2 == 0x200f8a54) {
    puVar2 = (undefined1 *)0x200f8a50;
  }
  else if (param_2 == 0x200f8a78) {
    puVar2 = (undefined1 *)0x200f8a74;
  }
  else {
    if (param_2 != 0x200f8a9c) {
      FUN_0c026cd0(0x12,0x200c3253,0x200c3240,param_2,param_4);
      uVar1 = 0x12f;
      do {
        func_0x0c04ced4(0x200c3240,uVar1,0x200c3264);
LAB_0c049d78:
        FUN_0c026cd0(0x12,0x200c3266,0x200c3240);
        uVar1 = 0x11a;
      } while( true );
    }
    puVar2 = (undefined1 *)0x200f8a98;
  }
  *puVar2 = 0;
  return;
}


