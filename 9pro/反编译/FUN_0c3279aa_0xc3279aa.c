// FUN_0c3279aa @ 0xc3279aa  (thumb)

undefined4 FUN_0c3279aa(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  
  if (param_1 == 0x41) {
    if (pcRam200d51b8 == (code *)0x0) {
      return 0;
    }
    puVar2 = (undefined1 *)FUN_0c071170(param_4 + 2);
    *puVar2 = 0xff;
    puVar2[1] = param_4;
    func_0x0c4349f0(puVar2 + 2,param_3,(uint)param_4);
    (*pcRam200d51b8)(puVar2);
    FUN_0c070790(puVar2);
  }
  else if (param_1 == 0x7f) {
    if (pcRam200d51b8 == (code *)0x0) {
      return 0;
    }
    (*pcRam200d51b8)(param_3);
  }
  else {
    for (piVar3 = (int *)0x200ad028; *piVar3 != -1; piVar3 = piVar3 + 2) {
      if (param_1 == *piVar3) {
        if ((code *)piVar3[1] == (code *)0x0) {
          return 0;
        }
        uVar1 = (*(code *)piVar3[1])(param_3);
        return uVar1;
      }
    }
  }
  return 0;
}


