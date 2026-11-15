/* lua_panic @ 0xc97a5e4 */

void lua_panic(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 unaff_r11;
  undefined4 in_cr6;
  
  coprocessor_store(0xc,in_cr6,unaff_r11);
  *param_4 = param_1;
  return;
}

