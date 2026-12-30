// FUN_0c0dcc68 @ 0xc0dcc68  (thumb)

void FUN_0c0dcc68(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x200c7c80;
  if (*pbRam200c7d28 != param_1) {
    uVar1 = 0x200c7ae8;
    if (*pbRam200c7b90 != param_1) {
      return;
    }
  }
  if ((param_2 & 0x50) == 0) {
    FUN_0c0ebcc0(uVar1);
  }
  else {
    FUN_0c0ebddc(uVar1);
    FUN_0c0ebcc0(uVar1);
  }
  return;
}


