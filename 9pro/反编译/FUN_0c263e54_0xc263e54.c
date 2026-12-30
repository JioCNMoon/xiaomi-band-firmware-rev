// FUN_0c263e54 @ 0xc263e54  (thumb)

void FUN_0c263e54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)piVar3[1];
    if ((piVar2 != (int *)0x0) && (param_3 = 0x2c68da78, *piVar2 == 0x2c68da78)) {
      piVar3 = piVar2;
    }
    FUN_0c263d18(*(undefined4 *)(piVar3[4] + 4),0x26,param_3,piVar3[4],param_4);
    if (piVar3[0x18] != 0) {
      FUN_0c3be240();
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc263e80);
  (*pcVar1)();
}


