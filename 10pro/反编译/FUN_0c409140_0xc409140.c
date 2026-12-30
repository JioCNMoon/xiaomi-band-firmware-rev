// FUN_0c409140 @ 0xc409140  (thumb)

void FUN_0c409140(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar1 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x3c),0,0x5a);
  uStack_28 = uVar1;
  uVar2 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x3c),0,0x5b);
  uStack_28 = uVar2;
  uVar3 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x3c),0,0x5c);
  uStack_28 = uVar3;
  if (param_2 == 0) {
    iVar5 = *(int *)(param_1 + 0x44);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x44);
    iVar5 = func_0x0c4c8100(*(undefined4 *)(param_1 + 0x34));
    iVar5 = (iVar6 - iVar5) + -0x18;
  }
  func_0x0c4c8420(*(undefined4 *)(param_1 + 0x3c),iVar5);
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),0);
  func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x3c),0x200007d1);
  func_0x0c4c8030(auStack_30,0x2cb6b62c,uVar1,uVar2,uVar3,iVar5,0);
  uVar4 = func_0x0c4c7bb0(*(undefined4 *)(param_1 + 0x3c));
  func_0x0c4c8030(&uStack_28,uVar4,uVar1,uVar2,uVar3,iVar5,0);
  if (iStack_24 <= iStack_2c) {
    iStack_2c = iStack_24;
  }
  func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x3c),iStack_2c);
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),1);
  func_0x0c4c8090(*(undefined4 *)(param_1 + 0x3c));
  iStack_2c = iStack_2c + 0x10;
  if (iStack_2c < 0x70) {
    iStack_2c = 0x70;
  }
  if (*(char *)(param_1 + 0x62) != '\0') {
    FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
  }
  func_0x0c4c80e8(param_1,iStack_2c);
  func_0x0c4c7cf0(param_1);
  return;
}


