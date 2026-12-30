// FUN_0c318058 @ 0xc318058  (thumb)

void FUN_0c318058(int param_1,undefined2 param_2,char param_3,undefined1 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c30e73e(0xc);
  FUN_0c30e788(param_1,puVar1);
  *(char *)((int)puVar1 + 7) = param_3 + '\x01';
  *(undefined1 *)((int)puVar1 + 6) = param_4;
  *(undefined2 *)(puVar1 + 1) = param_2;
  puVar2 = (undefined2 *)FUN_0c071170(4);
  *puVar2 = *(undefined2 *)(param_1 + 0x26);
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)((int)puVar1 + 6);
  uVar3 = FUN_0c4288ec(uRam200d4e88,param_5,1,&UNK_0c39cb81,puVar2,1);
  *puVar1 = uVar3;
  return;
}


