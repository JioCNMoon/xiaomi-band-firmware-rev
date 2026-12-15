// FUN_0cafb758 @ 0xcafb758  (thumb)

undefined4
FUN_0cafb758(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  switch(param_5) {
  case 1:
    FUN_0cafb590();
    break;
  case 2:
    *param_1 = param_3;
    param_1[1] = param_4;
    uVar1 = 1;
    goto code_r0x0cafb77c;
  case 3:
    *param_1 = param_3;
    param_1[1] = param_4;
    uVar1 = 0;
code_r0x0cafb77c:
    *(undefined1 *)((int)param_1 + 0x3a) = uVar1;
    break;
  case 4:
    FUN_0cafb730();
  }
  return 0;
}


