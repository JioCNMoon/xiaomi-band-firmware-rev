// factory_dump_media_cb @ 0xc1e1798  (thumb)

void factory_dump_media_cb(undefined4 param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c1ba7f6(param_1,0);
  sVar1 = func_0x0c1ba810(param_1,0);
  iVar3 = func_0x0c1ba6ac(param_1,0);
  func_0x0c1b916c(param_1,(int)(short)((*(short *)(iVar2 + 8) + sVar1) * param_2 +
                                      (short)(iVar3 << 1)));
  return;
}


