// InvokeRecv @ 0xc4cdb6c  (thumb)

undefined4 InvokeRecv(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)FUN_0c5d04b0();
  if (((pcVar1 != (char *)0x0) && (iVar2 = FUN_0c4cd998(param_1), iVar2 != 0)) &&
     (*pcVar1 == '\x02')) {
    return 3;
  }
  return param_2;
}


