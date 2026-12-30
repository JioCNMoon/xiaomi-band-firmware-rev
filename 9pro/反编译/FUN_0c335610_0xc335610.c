// FUN_0c335610 @ 0xc335610  (thumb)

void FUN_0c335610(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c071170(0x10);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  pluginsInstalled(uRam200d5140,&UNK_0c3b5991,&UNK_0c3b5991,puVar1,0x18);
  return;
}


