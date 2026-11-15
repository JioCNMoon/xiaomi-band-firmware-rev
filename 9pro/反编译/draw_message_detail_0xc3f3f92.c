// draw_message_detail @ 0xc3f3f92  (thumb)

void draw_message_detail(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = (code *)*param_1;
  if (pcVar2 != (code *)0x0) {
    if (*(char *)(param_1 + 2) == '\0') {
      iVar1 = (*pcVar2)(param_2,param_3,param_4);
    }
    else {
      iVar1 = (*pcVar2)(param_2,param_3,param_4,param_5);
    }
    if (iVar1 != 0) {
      return;
    }
  }
  FUN_0c3f3f08(param_2);
  return;
}


