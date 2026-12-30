// FUN_0c442ebc @ 0xc442ebc  (thumb)

void FUN_0c442ebc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar2 = func_0x0c4c8210();
  cVar1 = func_0x0c4c8310(param_1);
  if (iVar2 == 7) {
    if (cVar1 == '\x02') {
      iVar2 = (**(code **)(iRam200eb658 + 8))(0x27);
      if (iVar2 != 0) {
LAB_0c442ef6:
        (*pcRam200eb664)();
        func_0x0c4c8980(auStack_3c,0,0x2c);
        uStack_38 = 0x160030;
        (*pcRam200eb6e0)(auStack_3c);
        return;
      }
      FUN_0c130d20(6,0x2cb967c8,0x2cb96350,0x2cd1ed2c);
    }
    else {
      if (cVar1 == '\x03') {
        iVar2 = (**(code **)(iRam200eb658 + 8))(0x28);
      }
      else {
        if (cVar1 != '\x01') {
          return;
        }
        iVar2 = (**(code **)(iRam200eb658 + 8))(0x1a);
      }
      if (iVar2 != 0) goto LAB_0c442ef6;
      FUN_0c130d20(3,0x2cb967c8,0x2cb96350,0x2cd1ed2c);
    }
  }
  return;
}


