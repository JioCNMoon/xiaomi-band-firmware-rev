/* dfx_uploader_restart_periodic_timer @ 0xc432fb8 */

void dfx_uploader_restart_periodic_timer
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  
  unaff_r7[2] = param_4;
  unaff_r7[3] = param_4;
  unaff_r7[4] = param_4;
  unaff_r7[5] = param_4;
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_4;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  unaff_r7[1] = param_4;
  puVar2 = unaff_r7;
  do {
    uVar1 = func_0x0c42362c(param_4);
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  } while (param_4 != 7);
  func_0x0c42fb90(uVar3,unaff_r7 + 1);
  return;
}

