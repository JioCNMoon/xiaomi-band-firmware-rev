// FUN_0c695080 @ 0xc695080  (thumb)

bool FUN_0c695080(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c36f054((param_2 + 4) * 4);
  if (piVar1 == (int *)0x0) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f184,(int)cRam2cd5489c,0x2cc1f198);
  }
  else {
    *param_1 = (int)piVar1;
    *piVar1 = (int)(piVar1 + 4);
    *(undefined4 *)(*param_1 + 4) = 0;
    *(int *)(*param_1 + 8) = param_2;
    *(undefined4 *)(*param_1 + 0xc) = 0;
  }
  return piVar1 != (int *)0x0;
}


