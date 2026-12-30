// FUN_0c31c442 @ 0xc31c442  (thumb)

void FUN_0c31c442(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c318c10(0,*param_3);
  if ((puVar1 != (undefined4 *)0x0) && (*(char *)(puVar1 + 0x1e) == '\x02')) {
    FUN_0c31751a(puVar1,param_3 + 0xc);
    FUN_0c31c0d2(*puVar1,puVar1,*(undefined2 *)((int)puVar1 + 0x76),
                 *(undefined1 *)((int)puVar1 + 0x79),param_3[2],param_3[3],3);
  }
  FUN_0c070790(param_3);
  return;
}


