// lcd_recover_cb @ 0xc011dd0  (thumb)

void lcd_recover_cb(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                   )

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x90);
  iVar3 = *(int *)(param_1 + 0x9c);
  if (iVar2 / 400 <= param_3) {
    iVar1 = param_3;
    if (iVar3 == 5000) {
LAB_0c011e26:
      if ((((((iVar2 != iVar1 * 400) && (iVar2 != iVar1 * 200)) && (iVar2 != iVar1 * 100)) &&
           ((iVar3 = iVar1 * 0x32, iVar2 != iVar3 && (iVar2 + iVar1 * -0x19 != 0)))) &&
          ((iVar3 + iVar2 * -3 != 0 && ((iVar3 + iVar2 * -4 != 0 && (iVar3 + iVar2 * -5 != 0))))))
         && (iVar3 + iVar2 * -6 != 0)) {
        iVar1 = -1;
      }
      goto LAB_0c011e7e;
    }
    if (iVar3 - 0x1389U < 9) {
      if (iVar3 < 0x138e) {
        iVar1 = iVar2 / 400 << (iVar3 - 0x1389U & 0xff);
      }
      else {
        iVar1 = (iVar2 * (iVar3 + -0x138b)) / 0x32;
      }
      if (iVar1 <= param_3) goto LAB_0c011e26;
    }
  }
  iVar1 = -1;
LAB_0c011e7e:
  FUN_0c00f938(param_1,param_2,iVar1,param_4,param_5,0x10,param_2,param_3,0,0xfffffffe,
               *(undefined4 *)(param_1 + 0x70),0x1c000b1d,0);
  return;
}


