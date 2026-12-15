// FUN_0ca49f60 @ 0xca49f60  (thumb)

void FUN_0ca49f60(uint *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  undefined3 uStack_c;
  undefined1 uStack_9;
  
  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1;
    *param_1 = uVar2 + 1;
    param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar2);
    return;
  }
  cVar3 = '\0';
  puVar1 = (undefined8 *)FUN_0ca3dfe4(0x2ccfd470,0x28,0);
  if (cVar3 == '\0') {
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


