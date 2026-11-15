// draw_rebind @ 0xc0fabf8  (thumb)

int draw_rebind(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x44);
  iVar3 = *(int *)(param_1 + 0x30);
  iVar1 = piVar2[1];
  wxpay_get_device_id(iVar3,(iVar1 + 1) - *(int *)(iVar3 + 0x28),200,0x2c661a6e);
  iVar1 = confirm_btn_click_handler
                    (*(undefined4 *)(param_1 + 0x34),*piVar2,iVar1 + 1,piVar2 + 2,0x18,0xffff,
                     0x2c661a6e);
  *piVar2 = iVar1;
  iVar1 = piVar2[1] * 0x18 + iVar1;
  piVar2[1] = piVar2[1] + 1;
  *(undefined1 *)(iVar1 + 9) = 0;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return (piVar2[1] + -1) - *(int *)(iVar3 + 0x28);
}


