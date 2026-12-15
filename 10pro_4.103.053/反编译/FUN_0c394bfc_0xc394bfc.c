// FUN_0c394bfc @ 0xc394bfc  (thumb)

bool FUN_0c394bfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (param_5 == '\x01') {
    iVar1 = 1;
  }
  else {
    iVar1 = (uint)(param_5 == '\x02') << 1;
  }
  uVar2 = FUN_0c39398c();
  lVar3 = FUN_0ca27eb8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,iVar1);
  return lVar3 != -1;
}


