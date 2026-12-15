// FUN_0cb32b10 @ 0xcb32b10  (thumb)

void FUN_0cb32b10(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (*(char *)(param_1 + 0x54) == '\0') {
    uVar3 = *puVar2;
    pcVar4 = (code *)puVar2[1];
    uStack_20 = *param_2;
    uStack_1c = param_2[1];
    iVar1 = (*(code *)puVar2[0x1b])(uVar3,*(undefined4 *)(param_1 + 0x4c),&uStack_20);
    if (iVar1 == 0) {
      (*pcVar4)(uVar3,4,0x2ce98f50,0x2cd19b78,param_2[1]);
      *(undefined1 *)(param_1 + 0x54) = 10;
    }
    else {
      (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19b54,uStack_1c,param_2[1]);
    }
    return;
  }
  return;
}


