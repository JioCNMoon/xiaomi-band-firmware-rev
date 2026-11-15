/* render_text_create @ 0xc782a10 */

void render_text_create(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  
  uVar1 = uRam0c782b50;
  puVar2 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    *(undefined4 **)(param_2 + unaff_r5) = param_1;
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    if (param_1[1] == 0) {
      return;
    }
    puVar2 = (undefined4 *)func_0x0c78279c(param_2,param_2,uVar1);
    unaff_r4 = param_1;
  }
  (*(code *)unaff_r4[1])(*unaff_r4,param_2,puVar2);
  return;
}

