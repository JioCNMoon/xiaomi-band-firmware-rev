// FUN_0c0909f4 @ 0xc0909f4  (thumb)

undefined4 FUN_0c0909f4(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (((param_1 == 0) || (param_2 == 0)) || (*param_3 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = lc_at_alarm_test();
    if (iVar1 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      uVar2 = func_0x0c434888();
      if (uVar2 < *param_3) {
        func_0x0c4349f0(param_2,iVar1);
        uVar3 = 0;
        *param_3 = uVar2;
      }
      else {
        uVar3 = 0xffffff97;
        *param_3 = uVar2 + 1;
      }
    }
  }
  return uVar3;
}


