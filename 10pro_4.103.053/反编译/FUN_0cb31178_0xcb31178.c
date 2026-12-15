// FUN_0cb31178 @ 0xcb31178  (thumb)

undefined4 FUN_0cb31178(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)*param_1;
  pcVar1 = (code *)((undefined4 *)*param_1)[1];
  (*pcVar1)(uVar2,1,0x2ce98a84,0x2cd19644,param_1,*param_2,param_2[1]);
  if (((char)param_1[0x1e] == '\0') &&
     (FUN_0cb323a8(param_1 + 5,param_2), (char)param_1[0x1e] == '\0')) {
    (*pcVar1)(uVar2,1,0x2ce98a84,0x2cd19674,param_1,*param_2,param_2[1]);
    uVar2 = 1;
  }
  else {
    (*pcVar1)(uVar2,1,0x2ce98a84,0x2cd196a4,param_1,*param_2,param_2[1]);
    uVar2 = 0;
  }
  return uVar2;
}


