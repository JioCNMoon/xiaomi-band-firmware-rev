// miwear_mass_control_handle @ 0xc042d6a  (thumb)

undefined4 miwear_mass_control_handle(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x1c) + 0x14);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffe7;
  }
  else {
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}


