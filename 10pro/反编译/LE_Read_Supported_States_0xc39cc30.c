// LE_Read_Supported_States @ 0xc39cc30  (FUN_0c3a2658)

void LE_Read_Supported_States(int param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  if (cVar1 == '\x02') {
    if (param_2[8] == '\x05') {
      func_0x0c130d20(6,0x2cb77fc8,0x2cb77e40);
      func_0x0c39ca04(param_1);
    }
  }
  else if (cVar1 == '\x05') {
    if (param_2[8] == '\x1d') {
      if (param_2[0xa4] == '\0') {
        if (*(char *)(param_1 + 0x16) == '\0') {
          func_0x0c130d20(6,0x2cb7801c,0x2cb77e40);
        }
        else {
          if (0 < *(int *)(param_1 + 0x20)) {
            func_0x0c366f1c(param_1 + 0x1c);
          }
          func_0x0c39ca04(param_1);
          uRam2010a7a4 = 0;
          func_0x0c4c8980(0x2010a7a8,0,0x29);
          *(undefined1 *)(param_1 + 0xd) = 0;
          *(undefined1 *)(param_1 + 0x16) = 0;
          func_0x0c130d20(6,0x2cb78008,0x2cb77e40);
        }
      }
      else if (*(char *)(param_1 + 0x16) == '\0') {
        *(undefined1 *)(param_1 + 0x16) = 1;
        func_0x0c130d20(6,0x2cb77fdc,0x2cb77e40);
      }
      else {
        func_0x0c130d20(6,0x2cb77ff0,0x2cb77e40);
      }
    }
  }
  else if ((cVar1 == '\a') && ((byte)param_2[8] - 0xd < 2)) {
    if (cRam2010a15b == '\0') {
      if (0 < *(int *)(param_1 + 0x20)) {
        func_0x0c366f1c(param_1 + 0x1c);
      }
      *(undefined1 *)(param_1 + 0x15) = 0;
      func_0x0c130d20(6,0x2cb78040,0x2cb77e40);
    }
    else {
      *(undefined1 *)(param_1 + 0x15) = 1;
      func_0x0c130d20(6,0x2cb78034,0x2cb77e40);
    }
  }
  if ((*(char *)(param_1 + 0x16) == '\0') || (*(char *)(param_1 + 0x15) == '\0')) {
    if (*(char *)(param_1 + 0x17) != '\0') {
      FUN_0c360e4c(param_1,0x2cd46464,0);
      FUN_0c360e4c(param_1,0x2cd463f4,0);
      func_0x0c130d20(6,0x2cb7295c,0x2cb77e40);
      *(undefined1 *)(param_1 + 0x17) = 0;
      return;
    }
  }
  else if (*(char *)(param_1 + 0x17) == '\0') {
    store_demo(param_1,0x2cd46464,0,0,0);
    store_demo(param_1,0x2cd463f4,0,0,0);
    func_0x0c130d20(6,0x2cb77e78,0x2cb77e40);
    *(undefined1 *)(param_1 + 0x17) = 1;
  }
  return;
}


