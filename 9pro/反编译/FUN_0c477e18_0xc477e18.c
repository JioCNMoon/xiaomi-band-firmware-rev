// FUN_0c477e18 @ 0xc477e18  (thumb)

void FUN_0c477e18(undefined1 *param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)(param_4 << 0x1f);
  if (-1 < (int)puVar3) {
    uVar2 = 2;
    puVar1 = param_1;
  }
  else {
    uVar2 = 1;
    puVar1 = puVar3;
  }
  if (-1 < (int)puVar3) {
    puVar3 = puVar1 + 1;
    *puVar1 = (char)uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 4) = uVar2;
    puVar3 = *(undefined1 **)(param_1 + 8);
  }
  *puVar3 = param_2;
  puVar3[1] = 0;
  return;
}


