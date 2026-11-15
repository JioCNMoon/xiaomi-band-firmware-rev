// FUN_0c0a50f2 @ 0xc0a50f2  (thumb)

void FUN_0c0a50f2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *(undefined4 *)(*param_1 + 0xb8);
  *(undefined4 *)(param_1[0x10] + 0x284) = uVar2;
  FUN_0c0a50c4(param_1,*(undefined4 *)(param_1[0x10] + 0x284),uVar2,param_1[0x10],param_4);
  if ((param_1[0x20] == 0x16) && (*(char *)param_1[0x1e] == '\x14')) {
    uVar1 = 3;
    iVar3 = param_1[0x10];
  }
  else {
    uVar1 = 2;
    iVar3 = param_1[0x10];
  }
  *(undefined1 *)(iVar3 + 9) = uVar1;
  return;
}


