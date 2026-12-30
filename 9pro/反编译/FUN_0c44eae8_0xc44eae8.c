// FUN_0c44eae8 @ 0xc44eae8  (thumb)

void FUN_0c44eae8(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  while( true ) {
    if (param_2 <= param_1) break;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar4;
    uVar1 = *(undefined1 *)(param_1 + 2);
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
    *param_2 = uVar2;
    param_2[1] = uVar3;
    *(undefined1 *)(param_2 + 2) = uVar1;
    param_1 = param_1 + 4;
    param_2 = param_2 + -4;
  }
  return;
}


