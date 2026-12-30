// FUN_0c49a388 @ 0xc49a388  (thumb)

void FUN_0c49a388(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uStack_c;
  
  iVar1 = param_1 * 0x18;
  if ((*(uint *)(iVar1 + 0x200e3258) != 0) && (*(uint *)(iVar1 + 0x200e325c) != param_2)) {
    *(uint *)(iVar1 + 0x200e325c) = param_2;
    param_2 = param_2 / *(uint *)(iVar1 + 0x200e3258);
    if (*(uint *)(iVar1 + 0x200e3260) != param_2) {
      *(uint *)(iVar1 + 0x200e3260) = param_2;
      uStack_c = CONCAT13((char)param_2,(int3)param_2) & 0xff0000ff;
      func_0x0c434738();
      func_0x0c434c08(param_1,(int)&uStack_c + 3,1);
      func_0x0c434af0(param_1,0xc2,1);
      func_0x0c434830(param_1);
      return;
    }
  }
  return;
}


