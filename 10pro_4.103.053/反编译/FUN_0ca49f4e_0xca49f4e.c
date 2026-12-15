// FUN_0ca49f4e @ 0xca49f4e  (thumb)

void FUN_0ca49f4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined3 uStack_14;
  undefined1 uStack_11;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  cVar5 = '\0';
  uVar4 = 0xca49f5d;
  puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfd470,0x31,param_1);
  if (cVar5 != '\0') {
    return;
  }
  if (puVar1 != (uint *)0x0) {
    uVar3 = *puVar1;
    *puVar1 = uVar3 + 1;
    puVar1[1] = puVar1[1] + (uint)(0xfffffffe < uVar3);
    return;
  }
  cVar5 = '\0';
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar4;
  puVar2 = (undefined8 *)FUN_0ca3dfe4(0x2ccfd470,0x28,0);
  if (cVar5 == '\0') {
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0xca49f61;
    *(undefined4 *)((int)puVar2 + 0xc) = 0xca49f39;
    *(undefined **)((int)puVar2 + 0x14) = &UNK_0ca4a345;
    return;
  }
  _uStack_14 = CONCAT13(param_4,uStack_14);
  FUN_0ca49fbc(puVar2,&uStack_11,1);
  return;
}


