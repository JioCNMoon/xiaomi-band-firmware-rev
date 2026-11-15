//  @ 0xc328ad8  (thumb)

void FUN_0c328ad8(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  int iVar5;
  
  func_0x0c30ea04(0x200d52f8);
  if (param_2[3] != param_1) goto LAB_0c328b52;
  if (param_3 < 0x10) {
    uVar3 = *(undefined1 *)(param_3 + 0x2c6f80e2);
  }
  else {
    uVar3 = 1;
  }
  switch(*param_2) {
  case 2:
    if (pcRam200d528c == (code *)0x0) break;
    uVar2 = 0x14;
    pcVar4 = pcRam200d528c;
    goto code_r0x0c328b16;
  case 3:
    if (pcRam200d5270 != (code *)0x0) {
      (*pcRam200d5270)(param_1,0);
    }
    iVar5 = param_2[2];
    if (*(int *)(iVar5 + 0x2c) != 0) {
      func_0x0c30e9e6();
      func_0x0c070790(*(int *)(iVar5 + 0x2c) + -4);
    }
    if (*(int *)(iVar5 + 0x1c) != 0) {
      func_0x0c070790(*(int *)(iVar5 + 0x1c) + -4);
    }
    while (iVar1 = func_0x0c30e9ca(iVar5 + 0x14), iVar1 != 0) {
      func_0x0c070790(iVar1 + -4);
    }
    break;
  case 4:
    iVar5 = param_2[2];
    if (pcRam200d5274 != (code *)0x0) {
      (*pcRam200d5274)(param_1,iVar5,*(undefined4 *)(iVar5 + 0x24),*(undefined2 *)(iVar5 + 0x20),
                       uVar3);
    }
    func_0x0c070790(*(undefined4 *)(iVar5 + 0x24));
    break;
  case 5:
    uVar2 = param_2[2];
    pcVar4 = pcRam200d5278;
    if (pcRam200d5278 == (code *)0x0) break;
code_r0x0c328b16:
    (*pcVar4)(param_1,uVar2);
  }
LAB_0c328b52:
  func_0x0c070790(param_2[2]);
  func_0x0c070790(param_2 + -1);
  return;
}


