// FUN_0c3e6286 @ 0xc3e6286  (thumb)

undefined4 FUN_0c3e6286(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)FUN_0c417e38();
  puVar3 = (undefined4 *)FUN_0c3e4d40(param_1,2);
  cVar1 = **(char **)*puVar2;
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    ((undefined4 *)*puVar2)[0x15] = *puVar3;
  }
  return 0;
}


