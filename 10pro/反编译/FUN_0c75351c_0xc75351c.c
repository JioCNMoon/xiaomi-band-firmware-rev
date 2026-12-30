// FUN_0c75351c @ 0xc75351c  (thumb)

void FUN_0c75351c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 auStack_1a [3];
  
  if (pcRam2013c1e0 != (code *)0x0) {
    auStack_1a[0] = 0xff;
    uVar1 = FUN_0c752028(param_2);
    uVar2 = ctrl_data_init(0x100);
    func_0x0c4c8980(uVar2,0,0x100);
    FUN_0c751344(uVar2,auStack_1a);
    (*pcRam2013c1e0)(uVar2,auStack_1a[0],uVar1);
    status_init(uVar2);
  }
  return;
}


