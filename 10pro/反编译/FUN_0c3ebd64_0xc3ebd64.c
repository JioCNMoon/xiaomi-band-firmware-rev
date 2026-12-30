// FUN_0c3ebd64 @ 0xc3ebd64  (thumb)

void FUN_0c3ebd64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_90 [128];
  
  func_0x0c4c8980(auStack_90,0,0x80);
  FUN_0c12a8bc(auStack_90,0x7f,0x2cb5c644,param_1,param_2);
  FUN_0c130d20(3,0x2cb81708,auStack_90);
  iVar1 = hostname(auStack_90);
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb81720,0x2cb81674,0x2cb81714,*puVar2);
  return;
}


