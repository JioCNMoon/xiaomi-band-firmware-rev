// FUN_0cbb1a30 @ 0xcbb1a30  (thumb)

void FUN_0cbb1a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  FUN_0cb609e4(uRam2014fb30,0xcbb04e5,0xcbb04e5,puVar1,0x18);
  return;
}


