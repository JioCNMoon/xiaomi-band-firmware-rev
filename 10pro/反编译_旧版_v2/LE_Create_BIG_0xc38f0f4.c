// LE_Create_BIG @ 0xc38f0f4  (FUN_0c3a2658)

undefined4 LE_Create_BIG(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int aiStack_28 [5];
  
  param_1[0x33] = param_1[0x33] + 1;
  *(undefined1 *)(param_1 + 0x19c) = *(undefined1 *)(param_2 + 0x40);
  param_1[0x19d] = *(int *)(param_2 + 0x44);
  param_1[0x19e] = *(int *)(param_2 + 0x48);
  if (*(char *)(param_2 + 0x10) == '\0') {
    iVar1 = *(int *)(param_2 + 0x74);
    iVar2 = *(int *)(param_2 + 0x78);
    iVar3 = *(int *)(param_2 + 0x7c);
    param_1[0x18a] = *(int *)(param_2 + 0x70);
    param_1[0x18b] = iVar1;
    param_1[0x18c] = iVar2;
    param_1[0x18d] = iVar3;
    iVar1 = *(int *)(param_2 + 0x84);
    iVar2 = *(int *)(param_2 + 0x88);
    param_1[0x18e] = *(int *)(param_2 + 0x80);
    param_1[399] = iVar1;
    param_1[400] = iVar2;
  }
  iVar1 = *(int *)(param_2 + 0x54);
  iVar2 = *(int *)(param_2 + 0x58);
  iVar3 = *(int *)(param_2 + 0x5c);
  param_1[0x192] = *(int *)(param_2 + 0x50);
  param_1[0x193] = iVar1;
  param_1[0x194] = iVar2;
  param_1[0x195] = iVar3;
  FUN_0c366ce0(param_1 + 2);
  uVar4 = func_0x0c110524(param_1[3],2,0,0,2);
  *(undefined8 *)(param_1 + 0x198) = uVar4;
  func_0x0c130d20(6,0x2cb762cc,0x2cb71b50,0x2cc03adc,(int)uVar4);
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  func_0x0c141fe0(0,aiStack_28);
  param_1[0x19b] = aiStack_28[0];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c44e6f9) {
    func_0x0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc,*(undefined2 *)(param_2 + 8));
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  FUN_0c366ce0(param_1 + 2);
  param_1[0x19a] = 0x477fff00;
  if (*(code **)(*param_1 + 0x60) != (code *)&UNK_0c44e6d9) {
    (**(code **)(*param_1 + 0x60))(param_1);
  }
  *(undefined1 *)(param_1 + 0x19f) = 3;
  return 1;
}


