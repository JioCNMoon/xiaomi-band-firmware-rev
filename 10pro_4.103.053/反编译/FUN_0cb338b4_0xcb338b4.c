// FUN_0cb338b4 @ 0xcb338b4  (thumb)

void FUN_0cb338b4(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iStack_14;
  
  uVar3 = **(undefined4 **)(param_1 + 8);
  pcVar2 = (code *)(*(undefined4 **)(param_1 + 8))[1];
  iStack_14 = 0;
  uVar1 = FUN_0cb33818(param_1,&iStack_14);
  if (iStack_14 == 0) {
    iStack_14 = 0x2ccef414;
  }
  if (*(byte *)(param_1 + 0x55) < 2) {
    (*pcVar2)(uVar3,4,0x2ce98f50,0x2cd19f24,uVar1,iStack_14,*(undefined4 *)(param_1 + 0x4c));
  }
  else {
    (*pcVar2)(uVar3,4,0x2ce98f50,0x2cd19f00,uVar1,iStack_14,*(undefined4 *)(param_1 + 0x4c));
  }
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}


