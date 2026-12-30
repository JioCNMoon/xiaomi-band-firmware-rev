// hr_main_page_create @ 0xc8f8474  (thumb)

undefined4 hr_main_page_create(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar2 = FUN_0c2e1494(*(undefined4 *)(param_1 + 8));
    if (uVar2 <= uVar3) {
      return 0;
    }
    iVar1 = FUN_0c2e1474(*(undefined4 *)(param_1 + 8),uVar3);
    uVar3 = uVar3 + 1;
  } while (*(int *)(param_2 + 8) != iVar1);
  return 1;
}


