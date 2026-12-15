// FUN_0cb995a4 @ 0xcb995a4  (thumb)

void FUN_0cb995a4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x20);
  puVar1[1] = 0;
  *puVar1 = param_2;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = param_3;
  uVar2 = param_1[1];
  puVar1[1] = *param_1;
  puVar1[2] = uVar2;
  FUN_0cb609e4(uRam2014fa64,0xcb95b65,0xcb95b65,puVar1,1);
  return;
}


