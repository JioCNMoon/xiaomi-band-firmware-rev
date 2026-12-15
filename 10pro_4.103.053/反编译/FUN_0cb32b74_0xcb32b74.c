// FUN_0cb32b74 @ 0xcb32b74  (thumb)

undefined4 FUN_0cb32b74(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  uVar3 = *puVar2;
  pcVar4 = (code *)puVar2[1];
  iVar1 = (*(code *)puVar2[0x1c])(uVar3,*(undefined4 *)(param_1 + 0x4c),param_2);
  if (*(int *)(param_2 + 4) != 0) {
    (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19ba0,*(int *)(param_2 + 4));
  }
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x54) = 0xb;
    uVar3 = 0;
  }
  else if (*(char *)(param_1 + 0x54) == '\0') {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


