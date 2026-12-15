// FUN_0cbb3e14 @ 0xcbb3e14  (thumb)

void FUN_0cbb3e14(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0xc);
  *(short *)((int)puVar1 + 6) = (short)param_4;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = param_2;
  uVar2 = FUN_0cbb5f3c(param_4);
  puVar1[2] = uVar2;
  func_0x0cbbb388(uVar2,param_3,param_4);
  FUN_0cb609e4(uRam2014fb30,&UNK_0cbb08b9,&UNK_0cbb08b9,puVar1,0x19);
  return;
}


