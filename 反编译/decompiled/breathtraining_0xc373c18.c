/* breathtraining @ 0xc373c18 */

void breathtraining(undefined4 param_1,undefined4 param_2,byte param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *unaff_r4;
  undefined4 *unaff_r7;
  
  *(byte *)((int)unaff_r7 + 6) = *(byte *)((int)unaff_r7 + 6) & 0xfc | param_3 & 3;
  func_0x0c36f5b4();
  uVar3 = func_0x0c36f5d4();
  *unaff_r7 = uVar3;
  uVar2 = func_0x0c370804();
  pcVar1 = pcRam0c373c68;
  pcVar4 = *(code **)(*unaff_r4 + 0x24);
  *(undefined1 *)(unaff_r7 + 1) = uVar2;
  if (pcVar4 == pcVar1) {
    uVar2 = 5;
  }
  else {
    uVar2 = (*pcVar4)();
  }
  *(undefined1 *)((int)unaff_r7 + 5) = uVar2;
  func_0x0c5fd0c4();
  return;
}

