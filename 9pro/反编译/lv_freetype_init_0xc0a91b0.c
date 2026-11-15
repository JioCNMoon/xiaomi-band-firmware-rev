// lv_freetype_init @ 0xc0a91b0  (thumb)

undefined4 lv_freetype_init(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
LAB_0c0a91ea:
    uVar1 = 0xffffaf00;
  }
  else {
    switch(*(undefined1 *)(*param_1 + 4)) {
    case 3:
      uVar1 = func_0x0c0a910c(param_1[1]);
      break;
    case 4:
      uVar1 = FUN_0c0a4cec(param_1[1]);
      break;
    case 5:
    case 6:
      uVar1 = FUN_0c0a8672(param_1[1]);
      break;
    case 7:
    case 8:
      uVar1 = func_0x0c0aefc8(param_1[1]);
      break;
    default:
      goto LAB_0c0a91ea;
    }
  }
  return uVar1;
}


