// FUN_0c0a66ec @ 0xc0a66ec  (thumb)

void FUN_0c0a66ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  report_file_parse(param_2,param_3,param_3,param_4,param_4);
  iVar1 = FUN_0c0a68fc(param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_0c0a691c(param_2), iVar1 != 0)) {
    pcVar3 = *(code **)(param_1 + 0x18);
    uVar2 = FUN_0c0a692c(param_2);
    (*pcVar3)(uVar2,param_3);
    FUN_0c0a69f0(param_2);
    return;
  }
  return;
}


