// FUN_0c6a7840 @ 0xc6a7840  (thumb)

undefined4 FUN_0c6a7840(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffea;
    uVar2 = 0;
  }
  else if (*param_1 == 0) {
    uVar1 = 0xffffffea;
    uVar2 = 0;
  }
  else {
    uVar1 = 0;
    uVar2 = *(undefined1 *)(*param_1 + 0x13);
  }
  *param_2 = uVar2;
  return uVar1;
}


