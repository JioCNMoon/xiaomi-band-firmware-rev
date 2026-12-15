// FUN_0cbb190c @ 0xcbb190c  (thumb)

void FUN_0cbb190c(undefined4 *param_1,int param_2,int param_3,ushort param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0cbb5f3c(0x58);
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    *(char *)(puVar1 + 2) = (char)param_2;
    *(ushort *)((int)puVar1 + 0x56) = param_4 & 3;
    if ((param_2 == 3) && (param_3 != 0)) {
      func_0x0cbbb388((int)puVar1 + 10,param_3,0x4c);
      *(ushort *)((int)puVar1 + 0x56) = param_4 & 3 | 0x200;
    }
    FUN_0cb609e4(uRam2014fb30,0xcbb0319,&UNK_0cb60d7d,puVar1,2);
    return;
  }
  return;
}


