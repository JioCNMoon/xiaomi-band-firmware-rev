// FUN_0c4547dc @ 0xc4547dc  (thumb)

void FUN_0c4547dc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar1 = func_0x0c4c7ec0(param_1,&UNK_0c5147dd);
  iVar2 = func_0x0c4c9578(param_1);
  puVar7 = *(undefined4 **)(iVar1 + 0x1c);
  iVar1 = func_0x0c4c9300(param_2,0,100,*puVar7,puVar7[2]);
  iVar3 = func_0x0c4c9300(param_2,0,100,puVar7[1],puVar7[3]);
  iVar4 = func_0x0c4c9300(param_2,0,100,puVar7[4],puVar7[6]);
  iVar5 = func_0x0c4c9300(param_2,0,100,puVar7[5],puVar7[7]);
  piVar6 = *(int **)(param_1 + 0x18);
  if ((((iVar1 != *piVar6) || (iVar3 != piVar6[1])) || (iVar4 != piVar6[2])) || (iVar5 != piVar6[3])
     ) {
    func_0x0c4c7e08(0);
    FUN_0c4568c0(param_1,iVar1);
    FUN_0c4568d0(param_1,iVar3);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x89c) != 1)) {
      FUN_0c457368(param_1,iVar4);
      FUN_0c45738c(param_1,iVar5);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x44);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x44) = 1;
        iVar1 = 1;
      }
      iVar3 = (iVar4 * 0x100) / iVar1;
      if (iVar3 != 0x100) {
        iVar3 = (iVar4 * 0x100 + -0x500) / iVar1;
      }
      *(int *)(param_1 + 0x50) = iVar3;
      *(int *)(param_1 + 0x54) = iVar3;
      func_0x0c4c8628(param_1,iVar4,iVar4);
    }
    func_0x0c4c7e08(1);
    func_0x0c4c8d90(iVar2);
    func_0x0c4c7ab8(iVar2);
  }
  return;
}


