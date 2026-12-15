// FUN_0c1f4e94 @ 0xc1f4e94  (thumb)

void FUN_0c1f4e94(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puStack_18;
  
  iVar1 = param_2;
  FUN_0ca4ef40(7,0,0x2cbd5370,param_1,param_2,param_4);
  if ((param_2 == 0) && (param_3 != (undefined1 *)0x0)) {
    FUN_0ca4ef40(7,0,0x2cbd53b0,*param_3,iVar1,param_4);
    puStack_18 = param_3 + 1;
    FUN_0ca42e10(0x2cc2e5a0,&puStack_18,1);
    return;
  }
  return;
}


