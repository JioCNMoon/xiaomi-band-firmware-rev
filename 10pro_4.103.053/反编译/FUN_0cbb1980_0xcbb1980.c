// FUN_0cbb1980 @ 0xcbb1980  (thumb)

void FUN_0cbb1980(undefined4 param_1,ushort param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(8);
  *puVar1 = param_1;
  *(ushort *)(puVar1 + 1) = param_2 & 3;
  FUN_0cb609e4(uRam2014fb30,0xcbb03b9,&UNK_0cb60d7d,puVar1,3);
  return;
}


