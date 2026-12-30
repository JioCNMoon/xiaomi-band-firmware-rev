// FUN_0c18c230 @ 0xc18c230  (thumb)

void FUN_0c18c230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [32];
  
  func_0x0c4c8980(auStack_38,0,0x20);
  uVar2 = *(uint *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x138) = param_2;
  *(undefined4 *)(param_1 + 0x13c) = param_3;
  if (uVar2 == 0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0x30;
    if (-1 < (int)uVar3) goto LAB_0c18c25c;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x10);
    if (-1 < (int)uVar3) goto LAB_0c18c25c;
    if (uVar2 < 0x30) {
      uVar3 = uVar2 + 1 >> 1;
      goto LAB_0c18c25c;
    }
  }
  uVar3 = 0;
LAB_0c18c25c:
  iVar1 = FUN_0c180e4c(param_1 + 0x20,auStack_38,0x100);
  if (iVar1 == 0) {
    FUN_0c18c114(param_1,param_4,param_5,uVar3);
  }
  return;
}


