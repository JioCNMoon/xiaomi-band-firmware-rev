// draw_buf_rotate @ 0xc0ab878  (thumb)

int draw_buf_rotate(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (param_1 == 0) {
LAB_0c0ab8e8:
    return -0x5100;
  }
  switch(*(undefined1 *)(param_1 + 4)) {
  case 3:
    func_0x0c4349c0(&uStack_74,0,0x58);
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0x67452301;
    uStack_68 = 0xefcdab89;
    uStack_64 = 0x98badcfe;
    uStack_60 = 0x10325476;
    iVar1 = func_0x0c0a8ffc(&uStack_74,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = func_0x0c0a910c(&uStack_74,param_4);
    }
    uVar2 = 0x58;
    break;
  case 4:
    func_0x0c4349c0(&uStack_74,0,0x5c);
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0x67452301;
    uStack_68 = 0xefcdab89;
    uStack_64 = 0x98badcfe;
    uStack_60 = 0x10325476;
    uStack_5c = 0xc3d2e1f0;
    if ((param_3 == 0) || (iVar1 = FUN_0c0a4dc0(&uStack_74,param_2,param_3), iVar1 == 0)) {
      iVar1 = FUN_0c0a4cec(&uStack_74,param_4);
    }
    uVar2 = 0x5c;
    break;
  case 5:
    uVar2 = 1;
    goto code_r0x0c0ab946;
  case 6:
    uVar2 = 0;
code_r0x0c0ab946:
    iVar1 = _lv_img_decoder_init(param_2,param_3,param_4,uVar2);
    return iVar1;
  case 7:
    uVar2 = 1;
    goto code_r0x0c0ab95a;
  case 8:
    uVar2 = 0;
code_r0x0c0ab95a:
    iVar1 = func_0x0c0af1e8(param_2,param_3,param_4,uVar2);
    return iVar1;
  default:
    goto LAB_0c0ab8e8;
  }
  FUN_0c0a64b0(&uStack_74,uVar2);
  return iVar1;
}


