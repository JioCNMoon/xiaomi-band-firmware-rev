// update_value_page @ 0xc197394  (thumb)

void update_value_page(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  if (iVar1 == 1) {
    *(int *)(*(int *)(param_1 + 0xc) + 0x80) = *(int *)(*(int *)(param_1 + 0xc) + 0x80) + 1;
  }
  else {
    switch(iVar1) {
    case 2:
      *(int *)(*(int *)(param_1 + 0xc) + 0x7c) = *(int *)(*(int *)(param_1 + 0xc) + 0x7c) + 1;
      break;
    case 3:
      *(int *)(*(int *)(param_1 + 0xc) + 0x78) = *(int *)(*(int *)(param_1 + 0xc) + 0x78) + 1;
      break;
    case 4:
      *(int *)(*(int *)(param_1 + 0xc) + 0x74) = *(int *)(*(int *)(param_1 + 0xc) + 0x74) + 1;
      break;
    case 5:
      *(int *)(*(int *)(param_1 + 0xc) + 0x70) = *(int *)(*(int *)(param_1 + 0xc) + 0x70) + 1;
    }
  }
  return;
}


