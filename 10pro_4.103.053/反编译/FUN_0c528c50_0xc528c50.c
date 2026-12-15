// FUN_0c528c50 @ 0xc528c50  (thumb)

void FUN_0c528c50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iStack_414;
  undefined1 auStack_410 [1024];
  
  iStack_414 = param_4;
  iVar1 = FUN_0c279268(0x2cdbae18,auStack_410,&iStack_414);
  if ((iVar1 == 0) && (iStack_414 != 0)) {
    FUN_0c52f6b0(param_1,auStack_410,1);
  }
  iStack_414 = 0x400;
  iVar1 = FUN_0c27bab8(auStack_410,&iStack_414);
  if ((iVar1 == 0) && (iStack_414 != 0)) {
    puVar2 = (undefined1 *)FUN_0ca4eed4(auStack_410,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    FUN_0ca4ee80(auStack_410,0x2cc29738);
    FUN_0c52f6b0(param_1,auStack_410,1);
    return;
  }
  return;
}


