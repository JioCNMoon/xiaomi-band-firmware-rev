// FUN_0c696120 @ 0xc696120  (thumb)

void FUN_0c696120(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_0ca4ef40(6,0,0x2cc5ee5c,0x2cc63b64,0x2cdced4c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc641b0,0x2cc63b64,0x2cdced4c);
    return;
  }
  iVar1 = func_0x0c596910(0x88);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x44) = iVar1;
    iVar2 = FUN_0c695b10();
    *(int *)(iVar1 + 0x74) = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc63b64,0x2cdced4c);
      func_0x0c596b38(iVar1);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      *(int *)(iVar1 + 0x20) = param_2;
      *(undefined1 *)(iVar1 + 0x3c) = 0;
      puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x28))(iVar2,0xc695ee5,param_2,iVar1);
      *(undefined4 **)(iVar1 + 0x78) = puVar3;
      uVar4 = func_0x0c595db0(*puVar3);
      *(undefined4 *)(iVar1 + 0x70) = uVar4;
      iVar2 = FUN_0c89472c(param_2);
      *(int *)(iVar1 + 0x24) = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc64280,0x2cc63b64,0x2cdced4c);
        FUN_0c695b5c(*(undefined4 *)(iVar1 + 0x74));
        *(undefined4 *)(iVar1 + 0x74) = 0;
        func_0x0c596b38(iVar1);
        *(undefined4 *)(param_1 + 0x44) = 0;
        return;
      }
      func_0x0c596f60(iVar2,0,0);
      func_0x0c596798(*(undefined4 *)(iVar1 + 0x20),0x2cc642a0,0);
      FUN_0c895e70(*(undefined4 *)(iVar1 + 0x24),1);
      FUN_0c895e30(*(undefined4 *)(iVar1 + 0x24),1);
      FUN_0c696054(iVar1);
      uVar5 = FUN_0ca4fa14(0);
      *(undefined8 *)(iVar1 + 0x80) = uVar5;
      *(undefined1 *)(iVar1 + 0x3c) = 1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc63b64,0x2cdced4c);
  return;
}


