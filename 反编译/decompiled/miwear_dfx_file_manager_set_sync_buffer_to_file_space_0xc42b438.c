/* miwear_dfx_file_manager_set_sync_buffer_to_file_space @ 0xc42b438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_dfx_file_manager_set_sync_buffer_to_file_space(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r4;
  int unaff_r7;
  undefined8 in_d4;
  undefined8 in_d5;
  
  VectorMax(in_d5,in_d4,2,1);
  func_0x0c130d74(6,uRam0c42b47c,_DAT_0c42b478,_DAT_0c42b474);
  if (unaff_r4 == 4) {
    func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
    uVar2 = uRam0c42b484;
    uVar1 = uRam0c42b480;
    pcVar3 = *(code **)(iRam0c42b488 + 4);
    *(undefined2 *)(unaff_r7 + 10) = 0x1b;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
    (*pcVar3)(unaff_r7 + 4);
  }
  return;
}

