// FUN_0c3e4c54 @ 0xc3e4c54  (thumb)

void FUN_0c3e4c54(int *param_1)

{
  int *piVar1;
  
  if (((*param_1 != 0) && (piVar1 = *(int **)(*param_1 + 0x18), piVar1 != (int *)0x0)) &&
     (*piVar1 != 0)) {
    *(undefined1 *)(piVar1 + 4) = 0;
    func_0x0c595b00(*piVar1,0xff,0x20000);
    (*(code *)0x1c02b969)(*piVar1);
    return;
  }
  return;
}


