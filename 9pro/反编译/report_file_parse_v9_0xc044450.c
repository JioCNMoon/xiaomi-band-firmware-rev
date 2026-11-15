// report_file_parse_v9 @ 0xc044450  (thumb)

void report_file_parse_v9(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_2);
  if (param_2 == 0) {
    uVar2 = func_0x0c064b8a(0x2c5da993,0x65,0);
  }
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  FUN_0c042794(*(undefined4 *)((int)uVar2 + 0x50),iVar1 + 0x14,1,iVar1 + 0x28);
  return;
}


