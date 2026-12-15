// capture_nagivate_event @ 0xc7cf9c9  (thumb)

void capture_nagivate_event(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c595db0(param_2);
    *(undefined4 *)(iVar2 + 0x70) = uVar1;
  }
  return;
}


