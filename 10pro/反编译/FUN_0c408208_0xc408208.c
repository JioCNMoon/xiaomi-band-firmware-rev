// FUN_0c408208 @ 0xc408208  (FUN_0c3a2658)

void FUN_0c408208(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(char *)(param_1 + 0x60) = (char)param_2;
  switch(param_2) {
  case 1:
    iVar2 = func_0x0c99fee8();
    *(int *)(param_1 + 0x50) = iVar2;
    break;
  case 2:
    uVar3 = func_0x0c99f4fc();
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    uStack_24 = CONCAT13(uStack_24._3_1_,0x400000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x4040);
    func_0x0c4c8cb8(uVar3,uStack_24,0);
    func_0x0c99f518(*(undefined4 *)(param_1 + 0x50),0x2cb8b888);
    iVar2 = *(int *)(param_1 + 0x50);
    break;
  case 3:
    uVar3 = func_0x0c4c8d58(param_1,0);
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    func_0x0c4c7fa0(uVar3,0x2cb8b8d8);
    cVar1 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x50),0,0x27);
    if (cVar1 == '\x01') {
      func_0x0c4c7bf0(*(undefined4 *)(param_1 + 0x50),0x708);
      iVar2 = *(int *)(param_1 + 0x50);
      break;
    }
  default:
LAB_0c40823a:
    iVar2 = *(int *)(param_1 + 0x50);
    break;
  case 6:
    uVar3 = func_0x0c99f4fc();
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x400000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x4040);
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    func_0x0c4c8cb8(uVar3,uStack_1c,0);
    func_0x0c99f518(*(undefined4 *)(param_1 + 0x50),0x2cb8b8b0);
    func_0x0c4c8628(*(undefined4 *)(param_1 + 0x50),0x30);
    iVar2 = *(int *)(param_1 + 0x50);
    break;
  case 7:
    uVar3 = func_0x0c4c8d58(param_1,0);
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    func_0x0c4c7fa0(uVar3,0x2cb8b92c);
    iVar2 = *(int *)(param_1 + 0x50);
    break;
  case 8:
    iVar2 = func_0x0c4c8d58(param_1,0);
    *(int *)(param_1 + 0x50) = iVar2;
    break;
  case 9:
    uVar3 = func_0x0c4c8d58(param_1,0);
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    func_0x0c4c7fa0(uVar3,0x2cb8b954);
    iVar2 = *(int *)(param_1 + 0x50);
    break;
  case 0xc:
    uVar3 = func_0x0c4c8d58(param_1,0);
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    func_0x0c4c7fa0(uVar3,0x2cb8b8d8);
    iVar2 = *(int *)(param_1 + 0x50);
    break;
  case 0xd:
    uVar3 = func_0x0c40925c();
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    func_0x0c4c81b8(uVar3,0x99);
    goto LAB_0c40823a;
  case 0xe:
    uVar3 = func_0x0c99f4fc();
    uStack_20 = CONCAT13(uStack_20._3_1_,0x400000);
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    uStack_20 = CONCAT22(uStack_20._2_2_,0x4040);
    func_0x0c4c8cb8(uVar3,uStack_20,0);
    uVar3 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x50),0);
    func_0x0c4c7fa0(uVar3,0x2cb8b900);
    cVar1 = func_0x0c4c9448(uVar3,0,0x27);
    if (cVar1 == '\x01') {
      func_0x0c4c7bf0(uVar3,0x708);
    }
    func_0x0c4c8ef0(uVar3,*(undefined4 *)(param_1 + 0x50),9,0,0);
    iVar2 = *(int *)(param_1 + 0x50);
  }
  if (iVar2 != 0) {
    uVar3 = func_0x0c4c8150();
    func_0x0c4c8518(*(undefined4 *)(param_1 + 0x50),uVar3);
    if (param_3 == 0) {
      func_0x0c4c9288(*(undefined4 *)(param_1 + 0x50),2);
      return;
    }
    func_0x0c4c9288(*(undefined4 *)(param_1 + 0x50),3);
  }
  return;
}


