//  @ 0xc091c80  (thumb)

void FUN_0c091c80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  switch(*(undefined1 *)(iVar2 + 0x48)) {
  case 0:
    uVar1 = func_0x0c41d7c0(*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50),
                            *(undefined4 *)(iVar2 + 0x54));
    break;
  case 1:
    uVar1 = func_0x0c417d3a(*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50),param_3,
                            *(undefined1 *)(iVar2 + 0x48),param_4);
    break;
  case 2:
    uVar1 = func_0x0c41d6f0(*(undefined4 *)(iVar2 + 0x4c));
    break;
  case 3:
    uVar1 = func_0x0c4548d8(&UNK_0c1103f3);
    break;
  case 4:
    uVar1 = func_0x0c41d788();
    break;
  default:
    goto LAB_0c091ca4;
  }
  *(undefined4 *)(iVar2 + 0x58) = uVar1;
LAB_0c091ca4:
  return;
}


