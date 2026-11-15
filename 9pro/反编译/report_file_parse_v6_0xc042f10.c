// report_file_parse_v6 @ 0xc042f10  (thumb)

void report_file_parse_v6(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_2 == 1) && (-1 < param_3)) && (cRam200b3c80 != param_3)) {
    if (param_3 == 0) {
      iVar2 = 5;
      piVar3 = (int *)0x200b3c98;
      do {
        piVar3 = piVar3 + -1;
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0xc))(iVar1,1,0);
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    else {
      iVar2 = 0;
      piVar3 = (int *)0x200b3c80;
      do {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0xc))(iVar1,1,param_3);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 5);
    }
    cRam200b3c80 = (char)param_3;
  }
  return;
}


