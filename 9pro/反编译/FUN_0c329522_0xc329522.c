// FUN_0c329522 @ 0xc329522  (thumb)

void FUN_0c329522(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 *apuStack_1c [2];
  
  FUN_0c329508(5,apuStack_1c);
  *apuStack_1c[0] = 1;
  apuStack_1c[0][1] = param_1;
  apuStack_1c[0][3] = (char)((uint)param_2 >> 8);
  apuStack_1c[0][2] = (char)param_2;
  apuStack_1c[0][4] = param_3;
  return;
}


