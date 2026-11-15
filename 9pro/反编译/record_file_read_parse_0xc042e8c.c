// record_file_read_parse @ 0xc042e8c  (thumb)

void record_file_read_parse(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_2 == 1) && (-1 < param_3)) && (cRam200b3c64 != param_3)) {
    if (param_3 == 0) {
      iVar2 = 3;
      piVar3 = (int *)0x200b3c74;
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
      piVar3 = (int *)0x200b3c64;
      do {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0xc))(iVar1,1,param_3);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 3);
    }
    cRam200b3c64 = (char)param_3;
  }
  return;
}


