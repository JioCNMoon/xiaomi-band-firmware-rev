// alipay_get_productType @ 0xc0faec8  (thumb)

int alipay_get_productType
              (int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2[1];
  iVar1 = confirm_btn_click_handler
                    (*(undefined4 *)(param_1 + 0x34),*param_2,iVar3,param_2 + 2,0x10,0x7fff,
                     0x2c64aa90);
  iVar2 = iVar3 * 0x10;
  *param_2 = iVar1;
  *(undefined4 *)(iVar1 + iVar2) = param_3;
  *(undefined4 *)(*param_2 + iVar2 + 8) = param_4;
  *(undefined1 *)(*param_2 + iVar2 + 0xc) = *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
  *(undefined1 *)(*param_2 + iVar2 + 0xd) = 0;
  *(undefined4 *)(*param_2 + iVar2 + 4) = param_5;
  param_2[1] = iVar3 + 1;
  return iVar3;
}


