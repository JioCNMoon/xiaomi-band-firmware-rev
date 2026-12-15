// FUN_0cb32b18 @ 0xcb32b18  (thumb)

void FUN_0cb32b18(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = *param_4;
  pcVar3 = (code *)param_4[1];
  uStack_20 = *param_2;
  uStack_1c = param_2[1];
  iVar1 = (*(code *)param_4[0x1b])(uVar2,*(undefined4 *)(param_1 + 0x4c),&uStack_20);
  if (iVar1 == 0) {
    (*pcVar3)(uVar2,4,0x2ce98f50,0x2cd19b78,param_2[1]);
    *(undefined1 *)(param_1 + 0x54) = 10;
  }
  else {
    (*pcVar3)(uVar2,2,0x2ce98f50,0x2cd19b54,uStack_1c,param_2[1]);
  }
  return;
}


