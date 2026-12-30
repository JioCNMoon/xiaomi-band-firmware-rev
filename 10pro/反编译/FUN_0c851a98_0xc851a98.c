// FUN_0c851a98 @ 0xc851a98  (thumb)

void FUN_0c851a98(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_14 [2];
  
  do {
    uVar1 = app_mijia_create_empty_page(param_1);
    iVar2 = page_bing_on_create(uVar1,auStack_14);
  } while (0 < iVar2);
  if (iVar2 == 0) {
    return;
  }
  goto_sport_waiting_page(auStack_14[0]);
  return;
}


