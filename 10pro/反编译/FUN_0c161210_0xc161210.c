// FUN_0c161210 @ 0xc161210  (thumb)

void FUN_0c161210(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uStack_c;
  
  iVar1 = param_1 * 0x18;
  if ((*(uint *)(iVar1 + 0x200f76cc) != 0) && (*(uint *)(iVar1 + 0x200f76d0) != param_2)) {
    *(uint *)(iVar1 + 0x200f76d0) = param_2;
    param_2 = param_2 / *(uint *)(iVar1 + 0x200f76cc);
    if (*(uint *)(iVar1 + 0x200f76d4) != param_2) {
      *(uint *)(iVar1 + 0x200f76d4) = param_2;
      uStack_c = CONCAT13((char)param_2,(int3)param_2) & 0xff0000ff;
      func_0x0c4c9388();
      func_0x0c4c93e8(param_1,(int)&uStack_c + 3,1);
      func_0x0c4c8b58(param_1,0xc2,1);
      func_0x0c4c8528(param_1);
      return;
    }
  }
  return;
}


