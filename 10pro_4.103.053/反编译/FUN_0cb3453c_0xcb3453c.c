// FUN_0cb3453c @ 0xcb3453c  (thumb)

void FUN_0cb3453c(undefined4 *param_1)

{
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 + 0x20 != (undefined4 *)param_1[0x20]) {
    puStack_14 = (undefined1 *)&puStack_18;
    puStack_18 = (undefined1 *)&puStack_18;
    FUN_0cb3274c(&puStack_18);
    uStack_10 = 0;
    uStack_c = 0;
    (*(code *)param_1[0x1e])(*param_1,&uStack_10);
    do {
      FUN_0cb3446c(&uStack_10,puStack_18);
    } while ((undefined1 **)puStack_18 != &puStack_18);
    return;
  }
  return;
}


