// FUN_0c2efb50 @ 0xc2efb50  (thumb)

uint FUN_0c2efb50(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2cc [12];
  uint uStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  
  if (param_1 != 0) {
    uStack_290 = *param_2;
    uStack_28c = *(undefined2 *)(param_2 + 1);
    uVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x53);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2c0;
    }
    return uVar2;
  }
  return 0;
}


