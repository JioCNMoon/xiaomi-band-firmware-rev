// FUN_0ca49f72 @ 0xca49f72  (thumb)

void FUN_0ca49f72(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined3 uStack_c;
  undefined1 uStack_9;
  
  cVar2 = '\0';
  puVar1 = (undefined8 *)FUN_0ca3dfe4(0x2ccfd470,0x28,param_1);
  if (cVar2 == '\0') {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0xca49f61;
    *(undefined4 *)((int)puVar1 + 0xc) = 0xca49f39;
    *(undefined **)((int)puVar1 + 0x14) = &UNK_0ca4a345;
    return;
  }
  _uStack_c = CONCAT13(param_4,uStack_c);
  FUN_0ca49fbc(puVar1,&uStack_9,1);
  return;
}


