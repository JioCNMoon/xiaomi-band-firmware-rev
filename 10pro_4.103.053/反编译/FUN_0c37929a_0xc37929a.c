// FUN_0c37929a @ 0xc37929a  (thumb)

void FUN_0c37929a(undefined4 param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_a4 [128];
  
  do {
    uVar3 = param_3;
    if (0x27 < param_3) {
      uVar3 = 0x28;
    }
    puVar2 = auStack_a4;
    puVar1 = (undefined1 *)(param_2 + -1);
    do {
      puVar1 = puVar1 + 1;
      FUN_0ca468b8(puVar2,0x2cbc5ff4,*puVar1);
      puVar2 = puVar2 + 3;
    } while ((undefined1 *)(param_2 + uVar3 + -1) != puVar1);
    param_3 = param_3 - uVar3;
    param_2 = param_2 + uVar3;
  } while (param_3 != 0);
  return;
}


