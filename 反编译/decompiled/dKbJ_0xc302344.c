/* dKbJ @ 0xc302344 */

void dKbJ(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr15;
  
  coprocessor_function2(0xc,9,6,in_cr2,in_cr0,in_cr15);
  puVar3 = *(undefined4 **)(param_3 + 0x78);
  puVar4 = (undefined1 *)func_0x0c139090(0x14);
  if (puVar4 == (undefined1 *)0x0) {
    iVar5 = func_0x0c3042f8(3);
    if (iVar5 != 0) {
      func_0x0c130d74(3,uRam0c302394,uRam0c302390);
      return;
    }
  }
  else {
    uVar1 = *(undefined2 *)(puVar3 + 1);
    *(undefined4 *)(puVar4 + 0xc) = *puVar3;
    *(undefined2 *)(puVar4 + 2) = param_2;
    uVar2 = uRam0c30238c;
    *(undefined2 *)(puVar4 + 0x10) = uVar1;
    *puVar4 = 3;
    func_0x0c2f2a54(uVar2);
  }
  return;
}

