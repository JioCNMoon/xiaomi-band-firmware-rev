// FUN_0c21c114 @ 0xc21c114  (thumb)

undefined4 FUN_0c21c114(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 7:
  case 0xc:
  case 0xe:
    iVar2 = *(int *)(param_1 + 0x98);
    break;
  case 8:
    iVar2 = *(int *)(param_1 + 0x88);
    break;
  default:
    return 0xffffffea;
  case 0xf:
    iVar2 = *(int *)(param_1 + 0x94);
  }
  if (((*(uint *)(param_1 + 0x5c) & 3) == 0) && (iVar2 != -1)) {
    *param_2 = iVar2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}


