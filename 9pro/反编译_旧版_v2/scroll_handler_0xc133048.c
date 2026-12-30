// scroll_handler @ 0xc133048  (thumb)

undefined4 scroll_handler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200a19c8)(1,0xc,param_3,pcRam200a19c8,param_4);
  *(int *)(param_1 + 0x124) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


