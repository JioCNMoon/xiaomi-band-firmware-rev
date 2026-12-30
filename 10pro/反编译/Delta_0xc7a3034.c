// Delta @ 0xc7a3034  (thumb)

void Delta(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = (code *)*param_2;
  uVar1 = async_apply_screen_state_change();
  (*pcVar2)(uVar1,param_3);
  return;
}


