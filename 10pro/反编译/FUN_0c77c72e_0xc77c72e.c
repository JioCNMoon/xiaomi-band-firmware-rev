// FUN_0c77c72e @ 0xc77c72e  (thumb)

void FUN_0c77c72e(undefined4 *param_1,int param_2,int param_3,ushort param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x58);
  uVar2 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  *(char *)(puVar1 + 2) = (char)param_2;
  *(ushort *)((int)puVar1 + 0x56) = param_4 & 3;
  if ((param_2 == 3) && (param_3 != 0)) {
    func_0x0c4c8db0((int)puVar1 + 10,param_3,0x4c);
    *(ushort *)((int)puVar1 + 0x56) = param_4 & 3 | 0x200;
  }
  FUN_0c72b9cc(uRam2013c488,&UNK_0c83b181,&UNK_0c7ebd41,puVar1,2);
  return;
}


