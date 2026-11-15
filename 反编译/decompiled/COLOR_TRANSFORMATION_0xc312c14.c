/* COLOR_TRANSFORMATION @ 0xc312c14 */

undefined4 COLOR_TRANSFORMATION(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x10), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffea;
}

