// FUN_0c4bf1ac @ 0xc4bf1ac  (thumb)

void FUN_0c4bf1ac(undefined4 param_1)

{
  int iVar1;
  uint uStack_20;
  int iStack_1c;
  
  FUN_0c141fe0(1,&uStack_20);
  if ((iStack_1c < (int)(uint)(uStack_20 < uRam20113fc8)) &&
     (iVar1 = uRam20113fc8 - uStack_20, iVar1 != 0)) {
    FUN_0c130d20(6,0x2cbb1af8,0x2cb7aa24,0x2cd26f28,iVar1);
    FUN_0c12a8bc(0x20113f46,0x40,0x2cbb1b14,iVar1);
    FUN_0c981584(0xf0024,0x20113f44,1);
    if (iVar1 - 1U < 3) {
      CURLOPT_USERPWD(0x29);
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbb1ad8,0x2cb7aa24,0x2cd26f28);
    FUN_0c2239dc(param_1);
    FUN_0c21b874(param_1,&UNK_0c57efd1);
    uRam20113f44 = 0;
    FUN_0c981584(0xf0024,0x20113f44,1);
  }
  return;
}


