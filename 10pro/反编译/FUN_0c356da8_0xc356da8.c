// FUN_0c356da8 @ 0xc356da8  (thumb)

void FUN_0c356da8(undefined4 param_1,undefined1 *param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  
  if (param_3 < param_4 - 0x5d0U) {
    if ((((*(ushort *)(param_2 + 2) < 0xdc) && (*(ushort *)(param_2 + 4) < 0xdc)) &&
        (*(ushort *)(param_2 + 6) < 0xdc)) &&
       ((*(ushort *)(param_2 + 8) < 0xdc && (*(ushort *)(param_2 + 10) < 0xdc)))) {
      uVar1 = 3;
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 4;
  }
  param_2[0x35] = uVar1;
  *param_2 = 2;
  breath_tag(param_2);
  return;
}


