// notify_update @ 0xc33adc0  (FUN_0c3a2658)

void notify_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb667d8,0x2cd062fc,*(undefined1 *)(iVar2 + 8),param_4);
    cVar1 = *(char *)(iVar2 + 8);
    if (cVar1 == '\0') {
      if ((*pbRam20106e3c & 0x30) == 0x10) {
        cRam20106e39 = cVar1;
        func_0x0c130d20(6,0x2cb66848,0x2cd062fc,0x20106e39,param_4);
      }
      else {
        iVar2 = (**(code **)(pbRam20106e3c + 0xb4))(0xc);
        cRam20106e39 = cVar1;
        if (iVar2 < 0) {
          func_0x0c130d20(3,0x2cb667fc,0x2cd06428,iVar2,param_4);
        }
        func_0x0c130d20(6,0x2cb66848,0x2cd062fc);
      }
      return;
    }
    if ((*pbRam20106e3c & 0x30) == 0x10) {
      cRam20106e39 = 1;
      func_0x0c130d20(6,0x2cb66824,0x2cd062fc,0x20106e39,param_4);
    }
    else {
      iVar2 = (**(code **)(pbRam20106e3c + 0xb4))(0xb);
      cRam20106e39 = 1;
      if (iVar2 < 0) {
        func_0x0c130d20(3,0x2cb667fc,0x2cd06428,iVar2,param_4);
      }
      func_0x0c130d20(6,0x2cb66824,0x2cd062fc);
    }
  }
  return;
}


