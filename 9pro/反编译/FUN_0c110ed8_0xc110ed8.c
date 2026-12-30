// FUN_0c110ed8 @ 0xc110ed8  (thumb)

void FUN_0c110ed8(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  do {
    piVar1 = param_1;
    if (in_ZR != '\0') {
LAB_0c110eda:
      FUN_0c480378(*(undefined4 *)(unaff_r4 + 0xc));
      return;
    }
    if (unaff_r5 == *piVar1) {
      param_4[1] = piVar1[1];
      FUN_0c07bbb2();
      goto LAB_0c110eda;
    }
    in_ZR = (int *)piVar1[1] == (int *)0x0;
    param_1 = (int *)piVar1[1];
    param_4 = piVar1;
  } while( true );
}


