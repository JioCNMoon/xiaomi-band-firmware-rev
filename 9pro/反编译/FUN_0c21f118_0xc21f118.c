// FUN_0c21f118 @ 0xc21f118  (thumb)

bool FUN_0c21f118(undefined4 param_1,int *param_2)

{
  bool bVar1;
  
  if (param_2 == (int *)0x0) {
    bVar1 = false;
  }
  else if (*param_2 == 0x1000003) {
    FUN_0c3c90b8();
    bVar1 = true;
  }
  else {
    bVar1 = *param_2 == 0x2000003;
  }
  return bVar1;
}


