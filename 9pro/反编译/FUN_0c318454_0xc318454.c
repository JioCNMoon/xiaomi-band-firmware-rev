//  @ 0xc318454  (thumb)

void FUN_0c318454(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  
  if (param_1[1] == 0) {
    param_1[1] = 0xe1;
  }
  func_0x0c338af4(uRam200d4ea0);
  uVar2 = uRam200d4ea8;
  iVar4 = FUN_0c312630(uRam200d4ea8,0,2,param_1,param_4);
  uVar1 = uRam200d4ea0;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 4) != 0)) {
    func_0x0c338b00(uRam200d4ea0);
    puVar5 = param_1;
    cVar3 = func_0x0c42b460(*param_1,0x200d4ea8,8);
    if ('\0' < cVar3) {
      puVar5 = (undefined2 *)0x0;
    }
    if ('\0' < cVar3) {
      *(undefined2 **)(param_1 + 2) = puVar5;
    }
  }
  else {
    func_0x0c46a6f2(uVar2,iVar4);
    func_0x0c338b00(uVar1);
    if (param_1[1] == 1) {
      param_1[1] = 0;
    }
    (**(code **)(iVar4 + 0xc))
              (param_1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x10),
               *(undefined4 *)(iVar4 + 0x14));
    *(undefined4 *)(param_1 + 2) = 0;
    func_0x0c070790(iVar4 + -8);
  }
  func_0x0c070790(*(undefined4 *)(param_1 + 2));
  return;
}


